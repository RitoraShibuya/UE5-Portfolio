// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Subsystems/GameInstanceSubsystem.h"
#include "TileInfo.h"
#include "DoorBase.h"
#include "InteractableSignalActorBase.h"
#include "MapSaveDataSubsystem.generated.h"

/**
 * 
 */
UCLASS()
class PORTFOLIO_API UMapSaveDataSubsystem : public UGameInstanceSubsystem
{
	GENERATED_BODY()
private:
	TArray<FMapArrayInfo> MapSaveData;

	ADoorBase* StartDoor;

	AInteractableSignalActorBase* EndGimmick;

	TArray<AInteractableSignalActorBase*> SwitchOnGimmicks;

public:
	bool GetHasSaveData() {
		return !MapSaveData.IsEmpty();
	}

	TArray<FMapArrayInfo> GetMapSaveData() {
		return MapSaveData;
	}

	void SetMapSaveData(TArray<FMapArrayInfo> NewSaveData) {
		MapSaveData = NewSaveData;
	}

	void ClearMapSaveData() {
		MapSaveData.Empty();
	}

	ADoorBase* GetStartDoor() {
		return StartDoor;
	}

	void SetStartDoor(ADoorBase* NewStartDoor) {
		StartDoor = NewStartDoor;
	}

	AInteractableSignalActorBase* GetEndGimmick() {
		return EndGimmick;
	}

	void SetEndGimmick(AInteractableSignalActorBase* NewEndGimmick) {
		EndGimmick = NewEndGimmick;
	}

	void AddSwitchOnGimmick(AInteractableSignalActorBase* SignalActor);
};
