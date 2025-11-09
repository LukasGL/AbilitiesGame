// Fill out your copyright notice in the Description page of Project Settings.


#include "MASCharacterStats.h"

#include "Net/UnrealNetwork.h"

// Sets default values
AMASCharacterStats::AMASCharacterStats()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	bReplicates = true;

}

void AMASCharacterStats::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);

	DOREPLIFETIME(AMASCharacterStats, CurrentHealth);
	DOREPLIFETIME(AMASCharacterStats, MaxHealth);
	DOREPLIFETIME(AMASCharacterStats, CurrentMana);
	DOREPLIFETIME(AMASCharacterStats, MaxMana);
	DOREPLIFETIME(AMASCharacterStats, CurrentStamina);
	DOREPLIFETIME(AMASCharacterStats, MaxStamina);
	DOREPLIFETIME(AMASCharacterStats, HealthRegenRate);
	DOREPLIFETIME(AMASCharacterStats, ManaRegenRate);
	DOREPLIFETIME(AMASCharacterStats, StaminaRegenRate);
}

// Called when the game starts or when spawned
void AMASCharacterStats::BeginPlay()
{
	Super::BeginPlay();
	
}

void AMASCharacterStats::StatsRegen()
{
	CurrentHealth = FMath::Clamp(CurrentHealth + HealthRegenRate, 0, MaxHealth);
	CurrentMana = FMath::Clamp(CurrentMana + ManaRegenRate, 0, MaxMana);
	CurrentStamina = FMath::Clamp(CurrentStamina + StaminaRegenRate, 0, MaxStamina);
}

// Called every frame
void AMASCharacterStats::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	StatsRegen();

}

void AMASCharacterStats::ChangeHealth(float Delta)
{
	CurrentHealth = FMath::Clamp(CurrentHealth + Delta, 0, MaxHealth);
}

void AMASCharacterStats::ChangeMana(float Delta)
{
	CurrentMana = FMath::Clamp(CurrentMana + Delta, 0, MaxMana);
}

void AMASCharacterStats::ChangeStamina(float Delta)
{
	CurrentStamina = FMath::Clamp(CurrentStamina + Delta, 0, MaxStamina);
}

