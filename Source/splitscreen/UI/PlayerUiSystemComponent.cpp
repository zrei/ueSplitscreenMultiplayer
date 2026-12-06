// Fill out your copyright notice in the Description page of Project Settings.


#include "PlayerUiSystemComponent.h"
#include "Blueprint/UserWidget.h"
#include "UI/HUD/HudWidget.h"
#include "Common/Macros/ErrorMacros.h"

void UPlayerUiSystemComponent::Internal_AddWidgetToViewport(UUserWidget* Widget) {
	CHECK_POINTER_IF_NULL_LOG_ERRROR_AND_RETURN_VOID(this->OwningPlayerController, TEXT("Player Ui System"), TEXT("No local player assigned to this player ui system!"))

	// set owning player if not yet set
	Widget->SetOwningPlayer(this->OwningPlayerController);
	Widget->AddToPlayerScreen();
}

void UPlayerUiSystemComponent::BeginPlay() {
	Super::BeginPlay();

	this->OwningPlayerController = Cast<APlayerController>(this->GetOwner());
	CHECK_POINTER_IF_NULL_LOG_ERRROR_AND_RETURN_VOID(this->OwningPlayerController, TEXT("Player Ui System"), TEXT("Cannot find player controller owner!"))
}

void UPlayerUiSystemComponent::Internal_InitHud() {
	// init HUD, set to hidden at first
	if (this->HudTemplate) {
		this->HudLayer = Cast<UHudWidget>(CreateWidget(this->OwningPlayerController, this->HudTemplate));
		this->Internal_AddWidgetToViewport(this->HudLayer);
		this->ToggleHudVisible(false);
	}
}