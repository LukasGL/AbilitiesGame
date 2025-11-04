// Fill out your copyright notice in the Description page of Project Settings.


#include "AGAbilitiesCharacter.h"

// Sets default values
AAGAbilitiesCharacter::AAGAbilitiesCharacter()
{
 	// Set this character to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AAGAbilitiesCharacter::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AAGAbilitiesCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void AAGAbilitiesCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

