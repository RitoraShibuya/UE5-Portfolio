// Fill out your copyright notice in the Description page of Project Settings.


#include "MapSaveDataSubsystem.h"

void UMapSaveDataSubsystem::AddSwitchOnGimmick(AInteractableSignalActorBase* SignalActor) {
	if (!SwitchOnGimmicks.Find(SignalActor)) {
		SwitchOnGimmicks.Add(SignalActor);
		UE_LOG(LogTemp, Warning, TEXT("アクター追加:%s"), *SignalActor->GetName());
	}
}