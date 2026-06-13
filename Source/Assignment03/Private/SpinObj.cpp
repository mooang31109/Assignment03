
#include "SpinObj.h"


ASpinObj::ASpinObj()
{
	PrimaryActorTick.bCanEverTick = true;
	
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);
	
	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
	StaticMeshComp -> SetupAttachment(SceneRoot);
	
	static ConstructorHelpers :: FObjectFinder<UStaticMesh> MeshAsset (TEXT("/Script/Engine.StaticMesh'/Game/Fab/GameDev_Starter_Kit_-_Platformer__Free_Edition_/3D_Tile_Ground_01A/StaticMeshes/3D_Tile_Ground_01A.3D_Tile_Ground_01A'"));
	if (MeshAsset.Succeeded())
	{
		StaticMeshComp -> SetStaticMesh(MeshAsset.Object);
	}
	
	static ConstructorHelpers :: FObjectFinder<UMaterial> MaterialAsset (TEXT("/Script/Engine.MaterialInstanceConstant'/Game/Fab/GameDev_Starter_Kit_-_Platformer__Free_Edition_/3D_Tile_Ground_01A/Materials/Color_Palette_01.Color_Palette_01'"));
	if (MaterialAsset.Succeeded())
	{
		StaticMeshComp -> SetMaterial(0, MaterialAsset.Object);
	}
	
	// RotationSpeed = 90.0f;
}


void ASpinObj::BeginPlay()
{
	Super::BeginPlay();
	/*
	SetActorLocation(FVector(300.0f, 200.0f, 100.0f));
	SetActorRotation(FRotator(0.0f, 45.0f, 0.0f));
	SetActorScale3D(FVector(2.0f));
	*/
	GetWorld()->GetTimerManager().SetTimer(
		TimerHandle,		// 타이머 핸들
		this,					// 실행할 객체
		&ASpinObj::MoveRandom,	// 호출할 함수
		2.0f,					// 시간
		true					// 반복 여부
		);
	
	RotationSpeed = FMath::RandRange(50.f, 300.f);
}


void ASpinObj::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	
	if (!FMath::IsNearlyZero(RotationSpeed))
	{
		AddActorLocalRotation(FRotator(0.0f, RotationSpeed*DeltaTime, 0.0f));
	}
}

void ASpinObj::MoveRandom()
{
	FVector NewLocation = GetActorLocation();
	
	NewLocation.X += FMath::RandRange(-200.0f, 200.0f);
	NewLocation.Y += FMath::RandRange(-200.0f, 200.0f);
	
	SetActorLocation(NewLocation);
}