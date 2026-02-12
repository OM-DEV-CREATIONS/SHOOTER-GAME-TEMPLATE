#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "ItemStructs.h"
#include "FirearmsComponent.generated.h"

UCLASS(ClassGroup=(Custom), meta=(BlueprintSpawnableComponent))
class YOURPROJECT_API UFirearmsComponent : public UActorComponent
{
    GENERATED_BODY()

public:

    UPROPERTY(EditAnywhere)
    FItemDetails CurrentWeapon;

    UPROPERTY(BlueprintReadOnly)
    int32 CurrentAmmo;

    UFUNCTION(BlueprintCallable)
    void Fire();

    UFUNCTION(BlueprintCallable)
    void Reload();

private:

    void PlaySFX(EWeaponAction Action);
    void PlayVFX(EWeaponAction Action);
    void PlayMontage(EWeaponAction Action);
};
