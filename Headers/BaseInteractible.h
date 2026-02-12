#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "GameEnums.h"
#include "BaseInteractable.generated.h"

class USphereComponent;

UCLASS()
class YOURPROJECT_API ABaseInteractable : public AActor
{
    GENERATED_BODY()

public:
    ABaseInteractable();

protected:

    UPROPERTY(VisibleAnywhere)
    USphereComponent* SphereCollision;

    UPROPERTY(EditAnywhere)
    EInteractType InteractType;

    virtual void BeginPlay() override;

    UFUNCTION()
    void OnOverlapBegin(UPrimitiveComponent* OverlappedComp,
                        AActor* OtherActor,
                        UPrimitiveComponent* OtherComp,
                        int32 OtherBodyIndex,
                        bool bFromSweep,
                        const FHitResult& SweepResult);

    UFUNCTION()
    void OnOverlapEnd(UPrimitiveComponent* OverlappedComp,
                      AActor* OtherActor,
                      UPrimitiveComponent* OtherComp,
                      int32 OtherBodyIndex);
};
