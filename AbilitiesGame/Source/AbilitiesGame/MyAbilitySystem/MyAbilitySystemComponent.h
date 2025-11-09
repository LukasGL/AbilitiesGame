// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "MyAbilitySystemComponent.generated.h"


class AMASAbility_Base;

UCLASS(Blueprintable ,ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class ABILITIESGAME_API UMyAbilitySystemComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UMyAbilitySystemComponent();

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Replicated)
	TArray<FName> OwnedTags;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TSubclassOf<class AMASCharacterStats> StatsClass;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Replicated)
	AMASCharacterStats* CharacterStats;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Replicated)
	TArray<TSubclassOf<AMASAbility_Base>> CooldownArray;

	virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

	UFUNCTION(BlueprintCallable)
	void TryToActivateAbility(TSubclassOf<AMASAbility_Base> AbilityClass);
	UFUNCTION(BlueprintCallable, Server, Reliable)
	void TTAA_Server(TSubclassOf<AMASAbility_Base> AbilityClass);

	UFUNCTION(BlueprintCallable)
	void TryToActivateAbility_Local(TSubclassOf<AMASAbility_Base> AbilityClass);

	UFUNCTION(BlueprintCallable)
	void SetAbilityVariables(AMASAbility_Base* NewAbility);

	UFUNCTION(BlueprintCallable)
	bool CheckRequirements(TSubclassOf<AMASAbility_Base> AbilityClass);
	UFUNCTION(BlueprintCallable)
	bool CheckHasBlockingTags(TSubclassOf<AMASAbility_Base> AbilityClass);
	UFUNCTION(BlueprintCallable)
	bool CheckStatsRequirements(TSubclassOf<AMASAbility_Base> AbilityClass);
	UFUNCTION(BlueprintCallable)
	bool CheckInCooldown(TSubclassOf<AMASAbility_Base> AbilityClass);

protected:
	// Called when the game starts
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

		
};
