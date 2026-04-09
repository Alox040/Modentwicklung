#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "ImprovedHoverpackMK2.h"
#include "HoverpackMK2Config.generated.h"

/**
 * Zentrale, editor-konfigurierbare Werte für das MK2 (ohne Logik).
 *
 * TODO(Editor|DataAssets): DA_FuelRegistry (o. ä.) als separates UDataAsset anlegen, sobald UFuelRegistry existiert.
 * TODO(Balance): Drain-/Buffer-Defaults, Flight-Parameter — nur Daten, keine Gameplay-Logik hier.
 */
UCLASS(BlueprintType)
class IMPROVEDHOVERPACKMK2_API UHoverpackMK2Config : public UDataAsset
{
	GENERATED_BODY()

public:
	UHoverpackMK2Config();

	/** Platzhalter für spätere INI-/CVars-Spiegelung oder schnelle Defaults (keine Logik). */
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "HoverpackMK2|Placeholder")
	float MaxEnergyBufferMJ = 50.f;

	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "HoverpackMK2|Placeholder")
	float BaseDrainRateMJPerSecond = 5.f;
};
