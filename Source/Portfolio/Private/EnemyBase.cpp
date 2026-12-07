// Fill out your copyright notice in the Description page of Project Settings.


#include "EnemyBase.h"
#include "AIController.h"
#include "Navigation/PathFollowingComponent.h"

AEnemyBase::AEnemyBase() {
	AutoPossessAI = EAutoPossessAI::PlacedInWorldOrSpawned;
}

void AEnemyBase::BeginPlay() {
	Super::BeginPlay();

	if (AAIController* AI = Cast<AAIController>(GetController())) {
		AI->MoveToLocation(FVector(0,0,0));
	}
}