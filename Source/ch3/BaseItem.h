#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ItemInterface.h"
#include "BaseItem.generated.h"


class USphereComponent;
class UStaticMeshComponent;


UCLASS()
class CH3_API ABaseItem : public AActor, public IItemInterface
{
	GENERATED_BODY()


public:

	ABaseItem();


protected:


	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="Item")
	FName ItemType;


	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Item|Component")
	USceneComponent* Scene;


	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Item|Component")
	USphereComponent* Collision;


	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Item|Component")
	UStaticMeshComponent* StaticMesh;



	virtual void BeginPlay() override;



	// 실제 Collision 이벤트
	UFUNCTION()
	void BeginOverlap(
		UPrimitiveComponent* OverlappedComp,
		AActor* OtherActor,
		UPrimitiveComponent* OtherComp,
		int32 OtherBodyIndex,
		bool bFromSweep,
		const FHitResult& SweepResult
	);


	UFUNCTION()
	void EndOverlap(
		UPrimitiveComponent* OverlappedComp,
		AActor* OtherActor,
		UPrimitiveComponent* OtherComp,
		int32 OtherBodyIndex
	);



	// Interface 구현
	virtual void OnItemOverlap(AActor* OverlapActor) override;


	virtual void OnItemEndOverlap(AActor* OverlapActor) override;


	virtual void ActivateItem(AActor* OverlapActor) override;


	virtual FName GetItemType() const override;



	void DestroyItem();

};