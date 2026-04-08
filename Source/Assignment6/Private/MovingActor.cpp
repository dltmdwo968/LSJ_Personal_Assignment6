#include "MovingActor.h"

// Sets default values
AMovingActor::AMovingActor()
{
	PrimaryActorTick.bCanEverTick = true;
	
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);
	
	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMeshComp"));
	StaticMeshComp->SetupAttachment(SceneRoot);
	
	MoveSpeed = 400.0f;
	StartLocation = GetActorLocation();
	MaxRange = 1000.0f;
	MinRange = 100.0f;
	
	RandRange = FMath::RandRange(MinRange, MaxRange);
	

}


void AMovingActor::Timer()
{
	this->Destroy();
}

void AMovingActor::BeginPlay()
{
	Super::BeginPlay();
	
	GetWorld()->GetTimerManager().SetTimer(TimerHandle, this, &AMovingActor::Timer, 5.0f, true);
	
}


void AMovingActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	
	if (!FMath::IsNearlyZero(MoveSpeed))
	{
		AddActorLocalOffset(FVector(0.0f, MoveSpeed * DeltaTime, 0.0f));
		CheckDist(StartLocation, GetActorLocation());
	}

}

void AMovingActor::CheckDist(FVector First, FVector Second)
{
	if (FVector::Dist(StartLocation, GetActorLocation()) > RandRange)
	{
		MoveSpeed *= -1;
		StartLocation = GetActorLocation();
	}
}

