// Fill out your copyright notice in the Description page of Project Settings.


#include "HudWidget.h"
#include "Components/CanvasPanel.h"

UCanvasPanelSlot* UHudWidget::AddUiToHud(UWidget* Widget) {
	UCanvasPanelSlot* CanvasPanelSlot = this->HudCanvas->AddChildToCanvas(Widget);
	return CanvasPanelSlot;
}

bool UHudWidget::RemoveUiFromHud(UWidget* Widget) {
	return this->HudCanvas->RemoveChild(Widget);
}