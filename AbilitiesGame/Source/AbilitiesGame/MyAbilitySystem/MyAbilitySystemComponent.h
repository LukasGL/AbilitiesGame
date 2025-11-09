// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "MyAbilitySystemComponent.generated.h"

USTRUCT(BlueprintType)
struct FMASEffect_BaseV2
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TArray<FName> TagsToGive;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float Duration;
};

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


	// TAGS
	UFUNCTION(BlueprintCallable)
	void AddEffectTagsV2(FMASEffect_BaseV2 Effect);
	UFUNCTION(BlueprintCallable)
	void ApplyEffectV2(FMASEffect_BaseV2 Effect);
	UFUNCTION(BlueprintCallable)
	void HandleEffectDurationV2(FMASEffect_BaseV2 Effect);
	UFUNCTION(BlueprintCallable)
	void RevokeTagsFromEffectV2(FMASEffect_BaseV2 Effect);
	UFUNCTION(BlueprintCallable)
	void CheckMovementBlockingV2(FMASEffect_BaseV2 Effect);
	

protected:
	// Called when the game starts
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

		
};
