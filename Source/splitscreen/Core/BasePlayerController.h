// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "Component Ledger/CoreInterface.h"
#include "UI/PlayerUiSystemComponent.h"
#include "BasePlayerController.generated.h"

class UInputControllerComponent;

/**
 * 
 */
UCLASS()
class SPLITSCREEN_API ABasePlayerController : public APlayerController, public ICoreInterface
{
	GENERATED_BODY()

public:
	ABasePlayerController();

	void OnPossess(APawn* NewPawn) override;

protected:
	UPROPERTY(VisibleAnywhere)
	TObjectPtr<UComponentLedger> ComponentLedger;

	UComponentLedger* GetComponentLedger() override;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly)
	TObjectPtr<UInputControllerComponent> InputController;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly)
	TObjectPtr<UPlayerUiSystemComponent> PlayerUiSystem;
};
