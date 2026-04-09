#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "ImprovedHoverpackMK2.h"
#include "HoverpackMK2FuelComponent.generated.h"

/**
 * Platzhalter für Brenn-/Puffer-Logik (Fuel-Scan, Server-Burn-Loop, Replikation).
 * Später: UFuelRegistry-DataAsset, EnergyBuffer, Vanilla/Mod-Fuel-Fallback — siehe Architektur-Doc.
 *
 * TODO(Replication): EnergyBuffer / Fuel-Empty nur server-authoritativ; Replikation COND_OwnerOnly etc.
 * TODO(Later|FuelUI): Keine Widget-Logik hier — optionales HUD liest später replizierte oder BP-exponierte Werte.
 */
UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))
class IMPROVEDHOVERPACKMK2_API UHoverpackMK2FuelComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	UHoverpackMK2FuelComponent();
};
