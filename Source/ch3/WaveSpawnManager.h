// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "WaveSpawnManager.generated.h"

UCLASS()
class CH3_API AWaveSpawnManager : public AActor
{
	GENERATED_BODY()

public:

	AWaveSpawnManager();

	void SpawnItems(int32 Count);

};
