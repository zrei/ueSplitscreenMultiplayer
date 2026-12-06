// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "BaseUiSystemComponent.h"
#include "PlayerUiSystemComponent.generated.h"

/**
 * 
 */
UCLASS()
class SPLITSCREEN_API UPlayerUiSystemComponent : public UBaseUiSystemComponent
{
	GENERATED_BODY()

protected:
	void Internal_AddWidgetToViewport(UUserWidget* Widget) override;

	void BeginPlay() override;

	void Internal_InitHud() override;

private:
	APlayerController* OwningPlayerController;
};
