#include "MoveActor.h"


AMoveActor::AMoveActor()
{

    PrimaryActorTick.bCanEverTick = true;

    SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("Scene"));
    SetRootComponent(SceneRoot);

    StaticMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
    StaticMesh->SetupAttachment(SceneRoot);

}

void AMoveActor::BeginPlay()
{
    Super::BeginPlay();

    Location = GetActorLocation(); // 게임 시작 시 액터가 배치된 실제 좌표를 시작 위치로 저장
}

void AMoveActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

    FVector CurrentLocation = GetActorLocation(); // 현재 위치 가져오기

    CurrentLocation = CurrentLocation + (MoveSpeed * DeltaTime);
    //MaxSpeed는 속도 (벡터라면 방향 + 크기 포함, float라면 한 축 이동).
    //DeltaTime은 프레임 보정.
    // 속도 벡터 * 프레임 보정(DeltaTime) 만큼 이동

    SetActorLocation(CurrentLocation); // 실제 액터 위치를 갱신 

    StartLocation = FVector::Dist(Location, CurrentLocation); // 얼마나 움직였는지 계산 

    if (StartLocation > MaxRange) // 왕복 체크 
    {
        FVector MoveDirection = MoveSpeed.GetSafeNormal();//변수에 무엇을 저장하려는지 알수 있다. / 이동 방향을 가리키는 변수 생성
       
        Location = Location + MoveDirection * MaxRange; // 시작 위치에서 이동방향 * 최대 거리 지점으로 스냅
        SetActorLocation(Location); // 실제로 끝 위치 지점
        
        MoveSpeed = -MoveSpeed; //이동 방향 반전 -> 왕복 효과
    }
}

