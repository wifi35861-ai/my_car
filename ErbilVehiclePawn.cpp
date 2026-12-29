#include "ErbilVehiclePawn.h"
#include "Camera/CameraComponent.h"
#include "GameFramework/SpringArmComponent.h"

AErbilVehiclePawn::AErbilVehiclePawn()
{
    PrimaryActorTick.bCanEverTick = false;

    CameraBoom = CreateDefaultSubobject<USpringArmComponent>(TEXT("CameraBoom"));
    CameraBoom->SetupAttachment(GetRootComponent());
    CameraBoom->TargetArmLength = 550.0f;
    CameraBoom->bUsePawnControlRotation = false;

    ChaseCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("ChaseCamera"));
    ChaseCamera->SetupAttachment(CameraBoom);
    ChaseCamera->bUsePawnControlRotation = false;

    CockpitCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("CockpitCamera"));
    CockpitCamera->SetupAttachment(GetRootComponent());
    CockpitCamera->SetRelativeLocation(FVector(35.0f, 0.0f, 105.0f));
    CockpitCamera->SetRelativeRotation(FRotator(0.0f, 0.0f, 0.0f));
    CockpitCamera->SetActive(false);
}

void AErbilVehiclePawn::BeginPlay()
{
    Super::BeginPlay();
}

void AErbilVehiclePawn::ToggleCamera()
{
    bUseCockpitCamera = !bUseCockpitCamera;
    ChaseCamera->SetActive(!bUseCockpitCamera);
    CockpitCamera->SetActive(bUseCockpitCamera);
}