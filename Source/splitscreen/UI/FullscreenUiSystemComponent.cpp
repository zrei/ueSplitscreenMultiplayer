// Fill out your copyright notice in the Description page of Project Settings.


#include "FullscreenUiSystemComponent.h"
#include "UI/HUD/HudWidget.h"
#include "Blueprint/UserWidget.h"

void UFullscreenUiSystemComponent::Internal_AddWidgetToViewport(UUserWidget* Widget) {
	Widget->AddToViewport();
}

void UFullscreenUiSystemComponent::Internal_InitHud() {
	// init HUD, set to hidden at first
	if (this->HudTemplate) {
		this->HudLayer = Cast<UHudWidget>(CreateWidget(this->GetWorld(), this->HudTemplate));
		this->Internal_AddWidgetToViewport(this->HudLayer);
		this->ToggleHudVisible(false);
	}
}