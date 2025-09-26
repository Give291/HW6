#include "HWActor.h"


AHWActor::AHWActor()
{
    PrimaryActorTick.bCanEverTick = true;
    RotationSpeed = 0;

    SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("Scene"));
    SetRootComponent(SceneRoot);

    StaticMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
    StaticMesh->SetupAttachment(SceneRoot);

    SetActorRotation(FRotator(0.0f, 45.0f, 0.0f));
}

void AHWActor::BeginPlay()
{
    Super::BeginPlay();

}

void AHWActor::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    if(!FMath::IsNearlyZero(RotationSpeed))  
    { 
        AddActorLocalRotation(FRotator(
            0.0f, 
            RotationSpeed * DeltaTime, 
            0.0f));
    } 
}