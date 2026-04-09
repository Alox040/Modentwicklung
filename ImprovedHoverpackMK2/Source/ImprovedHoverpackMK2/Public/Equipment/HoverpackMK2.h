#pragma once

#include "CoreMinimal.h"
#include "ImprovedHoverpackMK2.h"
#include "UObject/SoftObjectPtr.h"
// TODO(Blocker-SDK): Include-Pfad zu AFGEquipment an dein FactoryGame-/Modding-SDK anpassen.
#include "Equipment/AFGEquipment.h"
#include "HoverpackMK2.generated.h"

class UHoverpackMK2FuelComponent;
class UHoverpackMK2FlightComponent;
class UHoverpackMK2Config;

/**
 * Basisklasse für das MK2-Hoverpack-Equipment.
 *
 * TODO(Editor|EquipmentAsset): BP_HoverpackMK2 anlegen (Parent: AHoverpackMK2), Mesh/Sockets/Animationen.
 * TODO(Editor|ItemDescriptor): Desc_HoverpackMK2 — FG-Item-Descriptor; Icon, Anzeigename, Equipment-Zuordnung zu BP_HoverpackMK2.
 * TODO(Editor|Recipe): Recipe_HoverpackMK2 — Crafting-Rezept auf Desc_HoverpackMK2.
 * TODO(Editor|Unlock): Schematic_HoverpackMK2 — MAM-/FG-Schematic; Voraussetzung z. B. Vanilla-Hoverpack.
 * TODO(Later|FuelUI): Optionales HUD/Widget für Fuel/Puffer — erst nach Server-Authoritative Fuel-State.
 */
UCLASS(Abstract, Blueprintable)
class IMPROVEDHOVERPACKMK2_API AHoverpackMK2 : public AFGEquipment
{
	GENERATED_BODY()

public:
	AHoverpackMK2();

protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "HoverpackMK2|Components", meta = (AllowPrivateAccess = "true"))
	UHoverpackMK2FuelComponent* FuelComponent;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "HoverpackMK2|Components", meta = (AllowPrivateAccess = "true"))
	UHoverpackMK2FlightComponent* FlightComponent;

	/** TODO(Editor): Data-Asset Instanz von UHoverpackMK2Config (z. B. DA_HoverpackMK2_Config unter Content/Items) zuweisen. */
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "HoverpackMK2|Config")
	TSoftObjectPtr<UHoverpackMK2Config> ModConfig;
};
