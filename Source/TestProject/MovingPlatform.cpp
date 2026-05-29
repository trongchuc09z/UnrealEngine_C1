// Fill out your copyright notice in the Description page of Project Settings.


#include "MovingPlatform.h"

AMovingPlatform::AMovingPlatform() // bên unity thì đây là hàm Awake()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

void AMovingPlatform::BeginPlay() // bên unity thì đây là hàm Start()
{
	Super::BeginPlay();
	UE_LOG(LogTemp, Display, TEXT("Hello Unreal Engine!"));

}

void AMovingPlatform::Tick(float DeltaTime) // bên unity thì đây là hàm Update()
{
	Super::Tick(DeltaTime);
	UE_LOG(LogTemp, Display, TEXT("Hello Unreal Engine!"));

}

