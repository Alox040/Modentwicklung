#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "ImprovedHoverpackMK2.h"
#include "HoverpackMK2FlightComponent.generated.h"

/**
 * Platzhalter für Hover-Physik / Input-Mapping (AddMovementInput, kein SetActorLocation).
 * Später: Konstante Flugparameter; fuel-abhängige Werte nur wo geplant (z. B. Drain, optional SpeedBonus).
 *
 * TODO(Gameplay): Nach Freigabe durch FuelComponent / leerer Tank — kontrollierter Abstieg (kein Hard-Cut).
 */
UCLASS(ClassGroup = (Custom), meta = (BlueprintSpawnableComponent))
class IMPROVEDHOVERPACKMK2_API UHoverpackMK2FlightComponent : public UActorComponent
{
	GENERATED_BODY()

public:
	UHoverpackMK2FlightComponent();
};
