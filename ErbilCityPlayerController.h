#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "ErbilCityPlayerController.generated.h"

UCLASS()
class ERBILCITY_API AErbilCityPlayerController : public APlayerController
{
    GENERATED_BODY()

protected:
    virtual void BeginPlay() override;
};