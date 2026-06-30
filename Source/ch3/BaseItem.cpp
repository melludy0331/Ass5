#include "BaseItem.h"

#include "Components/SphereComponent.h"
#include "Components/StaticMeshComponent.h"



ABaseItem::ABaseItem()
{

	PrimaryActorTick.bCanEverTick = false;



	Scene = CreateDefaultSubobject<USceneComponent>(
		TEXT("Scene")
	);

	SetRootComponent(Scene);



	Collision = CreateDefaultSubobject<USphereComponent>(
		TEXT("Collision")
	);


	Collision->SetupAttachment(Scene);


	// Overlap 감지용
	Collision->SetCollisionProfileName(
		TEXT("OverlapAllDynamic")
	);



	StaticMesh = CreateDefaultSubobject<UStaticMeshComponent>(
		TEXT("StaticMesh")
	);


	StaticMesh->SetupAttachment(Scene);


	// 메시 자체는 충돌 X
	StaticMesh->SetCollisionEnabled(
		ECollisionEnabled::NoCollision
	);



	// 이벤트 연결
	Collision->OnComponentBeginOverlap.AddDynamic(
		this,
		&ABaseItem::BeginOverlap
	);


	Collision->OnComponentEndOverlap.AddDynamic(
		this,
		&ABaseItem::EndOverlap
	);

}



void ABaseItem::BeginPlay()
{
	Super::BeginPlay();
}




void ABaseItem::BeginOverlap(
	UPrimitiveComponent* OverlappedComp,
	AActor* OtherActor,
	UPrimitiveComponent* OtherComp,
	int32 OtherBodyIndex,
	bool bFromSweep,
	const FHitResult& SweepResult
)
{

	OnItemOverlap(OtherActor);

}




void ABaseItem::EndOverlap(
	UPrimitiveComponent* OverlappedComp,
	AActor* OtherActor,
	UPrimitiveComponent* OtherComp,
	int32 OtherBodyIndex
)
{

	OnItemEndOverlap(OtherActor);

}




void ABaseItem::OnItemOverlap(AActor* OverlapActor)
{

	if(OverlapActor &&
		OverlapActor->ActorHasTag("Player"))
	{

		ActivateItem(OverlapActor);

	}

}




void ABaseItem::OnItemEndOverlap(AActor* OverlapActor)
{

}




void ABaseItem::ActivateItem(AActor* OverlapActor)
{

}




FName ABaseItem::GetItemType() const
{

	return ItemType;

}




void ABaseItem::DestroyItem()
{

	Destroy();

}