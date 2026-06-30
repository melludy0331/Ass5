#include "WaveManager.h"

#include "WaveSpawnManager.h"


AWaveManager::AWaveManager()
{
	PrimaryActorTick.bCanEverTick = false;

	CurrentWave = 0;


	// 기본 웨이브 설정
	FWaveData Wave1;
	Wave1.WaveTime = 6.f;
	Wave1.SpawnCount = 3;


	FWaveData Wave2;
	Wave2.WaveTime = 5.f;
	Wave2.SpawnCount = 5;


	FWaveData Wave3;
	Wave3.WaveTime = 4.f;
	Wave3.SpawnCount = 8;


	Waves.Add(Wave1);
	Waves.Add(Wave2);
	Waves.Add(Wave3);
}



void AWaveManager::BeginPlay()
{
	Super::BeginPlay();


	StartWave();
}



void AWaveManager::StartWave()
{

	if(CurrentWave >= Waves.Num())
	{
		UE_LOG(LogTemp, Warning, TEXT("All Wave End"));
		return;
	}


	FString Message =
		FString::Printf(
			TEXT("Wave %d 시작!"),
			CurrentWave + 1
		);



	GEngine->AddOnScreenDebugMessage(
		-1,
		3.f,
		FColor::Green,
		Message
	);



	// SpawnManager에게 생성 요청
	if(SpawnManager)
	{
		SpawnManager->SpawnItems(
			Waves[CurrentWave].SpawnCount
		);
	}
	else
	{
		UE_LOG(LogTemp, Warning, TEXT("SpawnManager is nullptr"));
	}



	GetWorldTimerManager().SetTimer(
		WaveTimer,
		this,
		&AWaveManager::EndWave,
		Waves[CurrentWave].WaveTime
	);

}



void AWaveManager::EndWave()
{
	CurrentWave++;

	StartWave();
}

float AWaveManager::GetWaveRemainingTime() const
{
	if(GetWorldTimerManager().IsTimerActive(WaveTimer))
	{
		return GetWorldTimerManager().GetTimerRemaining(WaveTimer);
	}

	return 0.f;
}