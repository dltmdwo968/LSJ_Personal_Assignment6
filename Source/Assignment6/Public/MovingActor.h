#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingActor.generated.h"

UCLASS()
class ASSIGNMENT6_API AMovingActor : public AActor
{
	GENERATED_BODY()
	
public:	

	AMovingActor();

protected:
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Actor|Components")
	USceneComponent* SceneRoot;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Actor|Components")
	UStaticMeshComponent* StaticMeshComp;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Actor|Properties")
	float MoveSpeed;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Actor|Properties")
	FVector StartLocation;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Actor|Properties")
	int MaxRange;
	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Actor|Properties")
	int MinRange;
	
	int RandRange;
	
	FVector SecondLocation;
	
	FTimerHandle TimerHandle;
	void Timer();
	
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	
	void CheckDist(FVector First, FVector Second);

};
