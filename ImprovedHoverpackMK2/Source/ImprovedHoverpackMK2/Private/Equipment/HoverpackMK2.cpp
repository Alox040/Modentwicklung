#include "Equipment/HoverpackMK2.h"
#include "Components/HoverpackMK2FuelComponent.h"
#include "Components/HoverpackMK2FlightComponent.h"

AHoverpackMK2::AHoverpackMK2()
{
	PrimaryActorTick.bCanEverTick = false;

	FuelComponent = CreateDefaultSubobject<UHoverpackMK2FuelComponent>(TEXT("FuelComponent"));
	FlightComponent = CreateDefaultSubobject<UHoverpackMK2FlightComponent>(TEXT("FlightComponent"));
}
