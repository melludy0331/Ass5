// Fill out your copyright notice in the Description page of Project Settings.


#include "WaveSpawnManager.h"

// Sets default values
AWaveSpawnManager::AWaveSpawnManager()
{
	PrimaryActorTick.bCanEverTick = false;
}



void AWaveSpawnManager::SpawnItems(int32 Count)
{

	UE_LOG(
		LogTemp,
		Warning,
		TEXT("Spawn Request : %d"),
		Count
	);

}

