
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MoveObj.generated.h"

UCLASS()
class ASSIGNMENT03_API AMoveObj : public AActor
{
	GENERATED_BODY()
	
public:	
	AMoveObj();

protected:
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "MoveObj|Components")
	USceneComponent* SceneRoot;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "MoveObj|Components")
	UStaticMeshComponent* StaticMeshComp;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "MoveObj|Properties")
	float MoveSpeed = 200.0f;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "MoveObj|Properties")
	float MaxRange = 300.0f;
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "MoveObj|Properties")
	FVector StartLocation;
	
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "MoveObj|Properties")
	bool bMovingForward = true;
	
	FTimerHandle TimerHandle;
	
	// 도전 : 일정 시간 후 사라지게 하는 기능 추가
	void DestroySelf();
};
