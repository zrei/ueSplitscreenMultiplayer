// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "HudWidget.generated.h"

class UCanvasPanelSlot;
class UCanvasPanel;

/**
 *
 */
UCLASS()
class SPLITSCREEN_API UHudWidget : public UUserWidget
{
	GENERATED_BODY()

protected:
	UPROPERTY(Transient, meta = (BindWidget))
	TObjectPtr<UCanvasPanel> HudCanvas;

public:
	UFUNCTION(BlueprintCallable)
	UCanvasPanelSlot* AddUiToHud(UWidget* Widget);

	UFUNCTION(BlueprintCallable)
	bool RemoveUiFromHud(UWidget* Widget);
};
