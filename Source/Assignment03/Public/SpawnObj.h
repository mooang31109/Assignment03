// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SpawnObj.generated.h"

class UBoxComponent;

UCLASS()
class ASSIGNMENT03_API ASpawnObj : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ASpawnObj();
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Spawning")
	USceneComponent* Scene;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Spawning")
	UBoxComponent* SpawningBox;
	
	UFUNCTION(BlueprintCallable, Category="Spawning")
	FVector GetRandomPoint() const;
	
	UFUNCTION(BlueprintCallable, Category="Spawning")
	void SpawnObject(TSubclassOf<AActor> ItemClass);
	
protected:
	virtual void BeginPlay() override;

	UPROPERTY(EditAnywhere, Category="Spawning")
	TSubclassOf<AActor> SpawnClass;
	
	UPROPERTY(EditAnywhere, Category="Spawning")
	TSubclassOf<AActor> MoveObjClass;

	UPROPERTY(EditAnywhere, Category="Spawning")
	TSubclassOf<AActor> SpinObjClass;

	UPROPERTY(EditAnywhere, Category="Spawning")
	int32 SpawnCount = 5;

};
