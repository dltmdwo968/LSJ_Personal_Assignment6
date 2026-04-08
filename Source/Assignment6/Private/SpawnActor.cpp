// Fill out your copyright notice in the Description page of Project Settings.

#include "RotatingActor.h"
#include "SpawnActor.h"

// Sets default values
ASpawnActor::ASpawnActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ASpawnActor::BeginPlay()
{
	Super::BeginPlay();
	
	SpawnActor();
	
}

// Called every frame
void ASpawnActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void ASpawnActor::SpawnActor()
{
	
	UWorld* World = GetWorld();
	if (World)
	{
		for (int i = 0; i < 5; ++i)
		{
			float RandSpawnRange = FMath::FRandRange(0.0f, 1000.0f);
			FVector SpawnLocation = GetActorLocation() + FVector(0.0f, RandSpawnRange, 200.0f);
			World->SpawnActor<AActor>(ActorToSpawn, FTransform(FRotator::ZeroRotator, SpawnLocation));
			
		}
	}
}
