#include "ErbilCityGameMode.h"
#include "ErbilVehiclePawn.h"
#include "ErbilCityPlayerController.h"

AErbilCityGameMode::AErbilCityGameMode()
{
    DefaultPawnClass = AErbilVehiclePawn::StaticClass();
    PlayerControllerClass = AErbilCityPlayerController::StaticClass();
}