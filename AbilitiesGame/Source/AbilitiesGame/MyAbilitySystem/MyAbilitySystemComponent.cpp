// Fill out your copyright notice in the Description page of Project Settings.


#include "MyAbilitySystemComponent.h"

#include "MASCharacterStats.h"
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

