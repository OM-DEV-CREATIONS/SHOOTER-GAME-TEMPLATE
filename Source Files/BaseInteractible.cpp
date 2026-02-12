#include "BaseInteractable.h"
#include "Components/SphereComponent.h"
#include "InteractionInterface.h"

ABaseInteractable::ABaseInteractable()
{
    PrimaryActorTick.bCanEverTick = false;

    SphereCollision = CreateDefaultSubobject<USphereComponent>("Sphere");
    RootComponent = SphereCollision;

    SphereCollision->SetSphereRadius(100.f);
}

void ABaseInteractable::BeginPlay()
{
    Super::BeginPlay();

    SphereCollision->OnComponentBeginOverlap.AddDynamic(this, &ABaseInteractable::OnOverlapBegin);
    SphereCollision->OnComponentEndOverlap.AddDynamic(this, &ABaseInteractable::OnOverlapEnd);
}

void ABaseInteractable::OnOverlapBegin(... )
{
    if (OtherActor && OtherActor->Implements<UInteractionInterface>())
    {
        IInteractionInterface::Execute_AddInteractable(OtherActor, true, this);
    }
}

void ABaseInteractable::OnOverlapEnd(... )
{
    if (OtherActor && OtherActor->Implements<UInteractionInterface>())
    {
        IInteractionInterface::Execute_AddInteractable(OtherActor, false, this);
    }
}
