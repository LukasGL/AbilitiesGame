// Copyright Epic Games, Inc. All Rights Reserved.

#include "AbilitiesGameGameMode.h"
#include "AbilitiesGameCharacter.h"
#include "UObject/ConstructorHelpers.h"

AAbilitiesGameGameMode::AAbilitiesGameGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPerson/Blueprints/BP_ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}
