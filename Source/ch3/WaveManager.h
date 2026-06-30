// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "WaveManager.generated.h"
	


class AWaveSpawnManager;


USTRUCT(BlueprintType)
struct CH3_API FWaveData
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere)
	float WaveTime;

	UPROPERTY(EditAnywhere)
	int32 SpawnCount;
};


UCLASS()
class CH3_API AWaveManager : public AActor
{
	GENERATED_BODY()

public:

	AWaveManager();


protected:

	virtual void BeginPlay() override;


	UPROPERTY(EditAnywhere)
	AWaveSpawnManager* SpawnManager;


	UPROPERTY(EditAnywhere, Category="Wave")
	TArray<FWaveData> Waves;


	UFUNCTION(BlueprintPure)
	float GetWaveRemainingTime() const;
	
	int32 CurrentWave;


	FTimerHandle WaveTimer;


	void StartWave();

	void EndWave();
	
public:
	
	UFUNCTION(BlueprintPure)
	int32 GetCurrentWave() const
	{
		return CurrentWave + 1;
	}
	
	
	

};