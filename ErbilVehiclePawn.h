#pragma once

#include "CoreMinimal.h"
#include "WheeledVehiclePawn.h"
#include "ErbilVehiclePawn.generated.h"

class USpringArmComponent;
class UCameraComponent;

UCLASS()
class ERBILCITY_API AErbilVehiclePawn : public AWheeledVehiclePawn
{
    GENERATED_BODY()

public:
    AErbilVehiclePawn();

protected:
    virtual void BeginPlay() override;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Camera")
    TObjectPtr<USpringArmComponent> CameraBoom;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Camera")
    TObjectPtr<UCameraComponent> ChaseCamera;

    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Camera")
    TObjectPtr<UCameraComponent> CockpitCamera;

public:
    UFUNCTION(BlueprintCallable, Category="Vehicle|Camera")
    void ToggleCamera();

private:
    bool bUseCockpitCamera = false;
};