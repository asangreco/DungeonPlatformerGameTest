

#include "MyActor.h"


AMyActor::AMyActor()
{

	PrimaryActorTick.bCanEverTick = true;

	MeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("MeshComponent"));
	RootComponent = MeshComponent;
}


void AMyActor::BeginPlay()
{
	Super::BeginPlay();
	
}


void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

