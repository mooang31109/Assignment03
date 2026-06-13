 
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SpinObj.generated.h"

UCLASS()
class ASSIGNMENT03_API ASpinObj : public AActor
{
	GENERATED_BODY()
	
public:	
	ASpinObj();

protected:
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "SpinObj|Components")
	USceneComponent* SceneRoot;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "SpinObj|Components")
	UStaticMeshComponent* StaticMeshComp;
	
	UPROPERTY(EditAnywhere, BlueprintReadOnly, Category = "SpinObj|Properties")
	float RotationSpeed = 90.0f;
	
	FTimerHandle TimerHandle;
	
	// 도전 : 주기적으로 다른 위치로 이동하는 로직 추가
	void MoveRandom();

};
