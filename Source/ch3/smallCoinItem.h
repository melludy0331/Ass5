// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "CoinItem.h"
#include "smallCoinItem.generated.h"

/**
 * 
 */
UCLASS()
class CH3_API ASmallCoinItem : public ACoinItem
{
	GENERATED_BODY()
public:
	ASmallCoinItem();
	
protected:
	virtual void ActivateItem(AActor* Activator) override;
	
};
