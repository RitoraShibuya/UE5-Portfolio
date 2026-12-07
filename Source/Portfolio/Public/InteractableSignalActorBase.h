// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "InteractInterface.h"
#include "Delegates/Delegate.h"
#include "InteractableSignalActorBase.generated.h"


UENUM()
enum class SwitchState : uint8
{
	Off,
	On
};

DECLARE_DELEGATE_OneParam(FOnStateChange, bool);

UCLASS()
class PORTFOLIO_API AInteractableSignalActorBase : public AActor, public IInteractInterface
{
	GENERATED_BODY()
public:
	FOnStateChange OnStateChange;
protected:
	UPROPERTY()
	TObjectPtr<USceneComponent> Root;

	UPROPERTY(EditDefaultsOnly, Category = "Portfolio")
	TObjectPtr<UStaticMeshComponent> MeshComponent;

	UPROPERTY(EditAnywhere, Category = "Portfolio")
	TArray<TObjectPtr<AActor>> Gimmicks;

	UPROPERTY(EditAnywhere, Category = "Portfolio")
	SwitchState State = SwitchState::Off;

	UPROPERTY(EditAnywhere, Category = "Portfolio")
	UMaterialInterface* OverlayMaterial;


	UPROPERTY(EditAnywhere, Category = "Portfolio")
	FLinearColor OffColor;

	UPROPERTY(EditAnywhere, Category = "Portfolio")
	FLinearColor OnColor;

	UPROPERTY(EditAnywhere, Category = "Portfolio")
	FName ParamName;

private:
	UMaterialInstanceDynamic* DynamicInstance;

public:
	// Sets default values for this actor's properties
	AInteractableSignalActorBase();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	// Called every frame
	virtual void Tick(float DeltaTime) override;
public:
	void SetState(bool bNewInteract);

	virtual bool CanInteract() override;

	void AddGimmick(AActor* NewGimmick);
};
