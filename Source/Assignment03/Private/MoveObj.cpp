
#include "MoveObj.h"


AMoveObj::AMoveObj()
{
 	PrimaryActorTick.bCanEverTick = true;
	
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);
	
	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
	StaticMeshComp -> SetupAttachment(SceneRoot);
	
	static ConstructorHelpers :: FObjectFinder<UStaticMesh> MeshAsset (TEXT("/Script/Engine.StaticMesh'/Game/Fab/GameDev_Starter_Kit_-_Platformer__Free_Edition_/3D_Tile_Ground_02A/StaticMeshes/3D_Tile_Ground_02A.3D_Tile_Ground_02A'"));
	if (MeshAsset.Succeeded())
	{
		StaticMeshComp -> SetStaticMesh(MeshAsset.Object);
	}
	
	static ConstructorHelpers :: FObjectFinder<UMaterial> MaterialAsset (TEXT("/Script/Engine.MaterialInstanceConstant'/Game/Fab/GameDev_Starter_Kit_-_Platformer__Free_Edition_/3D_Tile_Ground_02A/Materials/Color_Palette_01.Color_Palette_01'"));
	if (MaterialAsset.Succeeded())
	{
		StaticMeshComp -> SetMaterial(0, MaterialAsset.Object);
	}
	StartLocation = GetActorLocation();
	// MoveSpeed = 200.0f;
	// MaxRange = 300.0f;
	// bMovingForward = true;
}


void AMoveObj::BeginPlay()
{
	Super::BeginPlay();

	StartLocation = GetActorLocation();
	
	GetWorld()->GetTimerManager().SetTimer(
		TimerHandle,		// 타이머 핸들
		this,					// 실행할 객체
		&AMoveObj::DestroySelf, // 호출할 함수
		5.0f,					// 시간
		false					// 반복 여부
		);
	
	MoveSpeed = FMath::RandRange(100.0f, 500.0f);
	MaxRange = FMath::FRandRange(200.0f, 800.0f);
	
	UE_LOG(LogTemp, Warning, TEXT("MoveSpeed: %.1f / MaxRange: %.1f"), MoveSpeed, MaxRange);
}

void AMoveObj::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	FVector CurrentLocation = GetActorLocation();

	float Direction = bMovingForward ? 1.0f : -1.0f;

	FVector NewLocation = CurrentLocation + FVector(MoveSpeed * Direction * DeltaTime, 0.0f, 0.0f);

	SetActorLocation(NewLocation);

	float Offset = NewLocation.X - StartLocation.X;

	if (Offset >= MaxRange)
	{
		bMovingForward = false;
	}
	else if (Offset <= -MaxRange)
	{
		bMovingForward = true;
	}
}

void AMoveObj::DestroySelf()
{
	Destroy();
}