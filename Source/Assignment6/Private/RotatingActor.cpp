#include "RotatingActor.h"


ARotatingActor::ARotatingActor()
{
 	
	PrimaryActorTick.bCanEverTick = false;

	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);
	
	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMeshComp"));
	StaticMeshComp->SetupAttachment(SceneRoot);
	
	MaxRotationSpeed = 180.0f;
	MinRotationSpeed = 30.0f;
}



void ARotatingActor::BeginPlay()
{
	Super::BeginPlay();
	
	LastTimerTime = GetWorld()->GetTimeSeconds();
	
	GetWorld()->GetTimerManager().SetTimer(TimerHandle, this, &ARotatingActor::Timer, 0.02f, true);
		
}

void ARotatingActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void ARotatingActor::Timer()
{
	float CurrentTime = GetWorld()->GetTimeSeconds();
	
	float DeltaTime = CurrentTime - LastTimerTime;
	
	LastTimerTime = CurrentTime;
	
	float RandRotateRange = FMath::FRandRange(MinRotationSpeed, MaxRotationSpeed);

	if (!FMath::IsNearlyZero((RandRotateRange)))
	{
		AddActorLocalRotation(FRotator(0.0f, RandRotateRange * DeltaTime, 0.0f));
	}
}

