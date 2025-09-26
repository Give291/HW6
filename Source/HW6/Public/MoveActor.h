#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MoveActor.generated.h"


UCLASS()
class HW6_API AMoveActor : public AActor
{
	GENERATED_BODY()
	
public:	

	AMoveActor();

protected:
	
	// 기본 액터 설정 Scene, Mesh
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Scene")
	USceneComponent* SceneRoot;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "StaticMesh")
	UStaticMeshComponent* StaticMesh;

	// 왕복
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Speed")
	FVector MoveSpeed;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Range")
	float MaxRange;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Location")
	float StartLocation;

	FVector Location;

	virtual void Tick(float DeltaTime) override;
	virtual void BeginPlay() override;
};
