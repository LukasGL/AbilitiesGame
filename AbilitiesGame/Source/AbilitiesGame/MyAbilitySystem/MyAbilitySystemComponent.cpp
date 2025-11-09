// Fill out your copyright notice in the Description page of Project Settings.


#include "MyAbilitySystemComponent.h"

#include "MASCharacterStats.h"
#include "Abilities/MASAbility_Base.h"
#include "GameFramework/Character.h"
#include "GameFramework/CharacterMovementComponent.h"
#include "Net/UnrealNetwork.h"

// Sets default values for this component's properties
UMyAbilitySystemComponent::UMyAbilitySystemComponent()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;

	SetIsReplicated(true);
	
	// ...
}


void UMyAbilitySystemComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);

	DOREPLIFETIME(UMyAbilitySystemComponent, OwnedTags);
	DOREPLIFETIME(UMyAbilitySystemComponent, CooldownArray);
	DOREPLIFETIME(UMyAbilitySystemComponent, CharacterStats);
}

void UMyAbilitySystemComponent::TryToActivateAbility(TSubclassOf<AMASAbility_Base> AbilityClass)
{
	ACharacter* Character = Cast<ACharacter>(GetOwner());
	if (!Character) return;

	if (Character->IsLocallyControlled())
	{
		TTAA_Server(AbilityClass);

		if (!Character->HasAuthority())
		{
			TryToActivateAbility_Local(AbilityClass);
		}
	}
}

void UMyAbilitySystemComponent::TTAA_Server_Implementation(TSubclassOf<AMASAbility_Base> AbilityClass)
{
	if (GetOwner()->HasAuthority())
	{
		TryToActivateAbility_Local(AbilityClass);
	}
}

void UMyAbilitySystemComponent::TryToActivateAbility_Local(TSubclassOf<AMASAbility_Base> AbilityClass)
{
	FActorSpawnParameters SpawnParams;
	SpawnParams.Owner = GetOwner();
	AMASAbility_Base* NewAbility = GetWorld()->SpawnActor<AMASAbility_Base>(AbilityClass, SpawnParams);

	if (!CheckRequirements(AbilityClass))
	{
		NewAbility->Destroy();
		return;
	}

	SetAbilityVariables(NewAbility);
	NewAbility->ActivateAbility();
}

void UMyAbilitySystemComponent::SetAbilityVariables(AMASAbility_Base* NewAbility)
{
	NewAbility->ActorOwner = GetOwner();
}

bool UMyAbilitySystemComponent::CheckRequirements(TSubclassOf<AMASAbility_Base> AbilityClass)
{
	if (CheckHasBlockingTags(AbilityClass))
	{
		return false;
	}

	if (!CheckStatsRequirements(AbilityClass))
	{
		return false;
	}

	if (CheckInCooldown(AbilityClass))
	{
		return false;
	}

	return true;
}

bool UMyAbilitySystemComponent::CheckHasBlockingTags(TSubclassOf<AMASAbility_Base> AbilityClass)
{
	bool result = false;
	
	TArray<FName> AbilityBlockingTags = AbilityClass.GetDefaultObject()->BlockingTagsV2;

	for (FName Tag : AbilityBlockingTags)
	{
		if (OwnedTags.Contains(Tag))
		{
			result = true;
			break;
		}
	}

	return result;
}

bool UMyAbilitySystemComponent::CheckStatsRequirements(TSubclassOf<AMASAbility_Base> AbilityClass)
{
	if (!CharacterStats) return false;

	bool HasEnoughMana = CharacterStats->CurrentMana >= (AbilityClass.GetDefaultObject()->ManaCost * -1.f);
	bool HasEnoughStamina = CharacterStats->CurrentStamina >= (AbilityClass.GetDefaultObject()->StaminaCost * -1.f);

	return HasEnoughMana && HasEnoughStamina;
}

bool UMyAbilitySystemComponent::CheckInCooldown(TSubclassOf<AMASAbility_Base> AbilityClass)
{
	return CooldownArray.Contains(AbilityClass);
}

// Called when the game starts
void UMyAbilitySystemComponent::BeginPlay()
{
	Super::BeginPlay();

	if (GetOwner()->HasAuthority())
	{
		CharacterStats = GetWorld()->SpawnActor<AMASCharacterStats>(StatsClass);
	}

	// ...
	
}


// Called every frame
void UMyAbilitySystemComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// ...
}

void UMyAbilitySystemComponent::AddEffectTagsV2(FMASEffect_BaseV2 Effect)
{
	for (FName Tag : Effect.TagsToGive)
	{
		OwnedTags.AddUnique(Tag);
	}
}

void UMyAbilitySystemComponent::ApplyEffectV2(FMASEffect_BaseV2 Effect)
{
	AddEffectTagsV2(Effect);
	HandleEffectDurationV2(Effect);
	CheckMovementBlockingV2(Effect);
}

void UMyAbilitySystemComponent::HandleEffectDurationV2(FMASEffect_BaseV2 Effect)
{
	if (Effect.Duration>0)
	{
		FTimerHandle EffectTimerHandle;
		
		FTimerDelegate EffectTimerCallback;
		EffectTimerCallback.BindUObject(this, &UMyAbilitySystemComponent::RevokeTagsFromEffectV2, Effect);

		GetWorld()->GetTimerManager().SetTimer(EffectTimerHandle, EffectTimerCallback, Effect.Duration, false);
	}
}

void UMyAbilitySystemComponent::RevokeTagsFromEffectV2(FMASEffect_BaseV2 Effect)
{
	for (FName Tag : Effect.TagsToGive)
	{
		OwnedTags.Remove(Tag);
	}
}

void UMyAbilitySystemComponent::CheckMovementBlockingV2(FMASEffect_BaseV2 Effect)
{
	if (Effect.TagsToGive.Contains(FName("BlockMovement")))
	{
		if (ACharacter* Character = Cast<ACharacter>(GetOwner()))
		{
			Character->GetCharacterMovement()->DisableMovement();
			
			FTimerHandle MovDisTimerHandle;
		
			FTimerDelegate MovDisCallback;
			MovDisCallback.BindUObject(this, &UMyAbilitySystemComponent::RevokeTagsFromEffectV2, Effect);

			GetWorld()->GetTimerManager().SetTimer(
				MovDisTimerHandle,
				[this]() { // This is the lambda expression
					if (ACharacter* Character = Cast<ACharacter>(GetOwner()))
					{
						Character->GetCharacterMovement()->SetMovementMode(MOVE_Walking);
					}
				},
				Effect.Duration, // Time in seconds before the timer fires
				false // Set to true for a looping timer, false for a one-shot timer
			);
		}
	}
}

