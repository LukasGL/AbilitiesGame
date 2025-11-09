// Fill out your copyright notice in the Description page of Project Settings.


#include "MASAbility_Base.h"

#include "AbilitiesGame/MyAbilitySystem/MASCharacterStats.h"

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
