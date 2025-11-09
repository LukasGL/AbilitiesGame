// Fill out your copyright notice in the Description page of Project Settings.


#include "MASAbility_Base.h"

#include "AbilitiesGame/MyAbilitySystem/MASCharacterStats.h"
#include "AbilitiesGame/MyAbilitySystem/MyAbilitySystemComponent.h"

bool AMASAbility_Base::CanEnd()
{
	return !CooldownFlag;
}

void AMASAbility_Base::ActivateAbility()
{
	BP_ActivateAbility();
}

void AMASAbility_Base::EndAbility()
{
	if (CanEnd())
	{
		Destroy();
	}
}

void AMASAbility_Base::ApplyCosts(AMASCharacterStats* CharacterStats)
{
	if (CharacterStats)
	{
		CharacterStats->ChangeMana(ManaCost);
		CharacterStats->ChangeStamina(StaminaCost);
	}
}

void AMASAbility_Base::HandleCooldown(UMyAbilitySystemComponent* MASComponent)
{
	if (CooldownTime < 0.f || !MASComponent) return;

	CooldownFlag = true;

	MASComponent->CooldownArray.AddUnique(GetClass());

	
	FTimerDelegate CooldownTimerCallback;
	CooldownTimerCallback.BindUObject(this, &AMASAbility_Base::OnCooldownEnded, MASComponent);

	GetWorld()->GetTimerManager().SetTimer(CooldownTimerHandle, CooldownTimerCallback, CooldownTime, false);
}

void AMASAbility_Base::OnCooldownEnded(UMyAbilitySystemComponent* MASComponent)
{
	if (!MASComponent) return;

	MASComponent->CooldownArray.Remove(GetClass());
	CooldownFlag = false;
	CooldownTimerHandle.Invalidate();
	Destroy();
}

void AMASAbility_Base::CommitAbility()
{
	if (UMyAbilitySystemComponent* MASComponent = Cast<UMyAbilitySystemComponent>(Owner->GetComponentByClass(UMyAbilitySystemComponent::StaticClass())))
	{
		HandleCooldown(MASComponent);
		if (MASComponent->CharacterStats)
		{
			ApplyCosts(MASComponent->CharacterStats);
		}
	}
}
