// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MASCharacterStats.generated.h"

UCLASS()
class ABILITIESGAME_API AMASCharacterStats : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AMASCharacterStats();

	virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Replicated)
	float CurrentHealth;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Replicated)
	float MaxHealth;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Replicated)
	float CurrentMana;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Replicated)
	float MaxMana;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Replicated)
	float CurrentStamina;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Replicated)
	float MaxStamina;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Replicated)
	float HealthRegenRate;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Replicated)
	float ManaRegenRate;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Replicated)
	float StaminaRegenRate;

	

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	UFUNCTION(BlueprintCallable)
	void StatsRegen();

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	UFUNCTION(BlueprintCallable)
	void ChangeHealth(float Delta);
	UFUNCTION(BlueprintCallable)
	void ChangeMana(float Delta);
	UFUNCTION(BlueprintCallable)
	void ChangeStamina(float Delta);

};
