// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "MASAbility_Base.generated.h"

class UMyAbilitySystemComponent;
class AMASCharacterStats;
/**
 * 
 */
UCLASS(Blueprintable)
class ABILITIESGAME_API AMASAbility_Base : public AActor
{
	GENERATED_BODY()

protected:

	

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float CooldownTime;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	bool CooldownFlag;

	UFUNCTION(BlueprintCallable)
	bool CanEnd();

	UFUNCTION(BlueprintCallable)
	void HandleCooldown(UMyAbilitySystemComponent* MASComponent);

	UPROPERTY()
	FTimerHandle CooldownTimerHandle;

	UFUNCTION(BlueprintCallable)
	void OnCooldownEnded(UMyAbilitySystemComponent* MASComponent);

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	AActor* ActorOwner;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float ManaCost;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float StaminaCost;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TArray<FName> BlockingTagsV2;
	
	UFUNCTION(BlueprintCallable)
	void ActivateAbility();

	UFUNCTION(BlueprintCallable)
	void EndAbility();
	
	UFUNCTION(BlueprintImplementableEvent)
	void BP_ActivateAbility();

	UFUNCTION(BlueprintCallable)
	void ApplyCosts(AMASCharacterStats* CharacterStats);

	UFUNCTION(BlueprintCallable)
	void CommitAbility();
	
};
