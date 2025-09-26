#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "HWActor.generated.h"

UCLASS()
class HW6_API AHWActor : public AActor
{
	GENERATED_BODY()
	
public:	
	
	AHWActor();

protected:
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Scene")
	USceneComponent* SceneRoot;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "StaticMesh")
	UStaticMeshComponent* StaticMesh;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Rotation")
	float RotationSpeed;

	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;
};
