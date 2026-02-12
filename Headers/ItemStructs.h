#pragma once

#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "GameEnums.h"
#include "ItemStructs.generated.h"

USTRUCT(BlueprintType)
struct FWeaponSFX
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    TMap<EWeaponAction, USoundBase*> SFXMap;
};

USTRUCT(BlueprintType)
struct FWeaponVFX
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    TMap<EWeaponAction, UNiagaraSystem*> VFXMap;
};

USTRUCT(BlueprintType)
struct FWeaponMontages
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    TMap<EWeaponAction, UAnimMontage*> MontageMap;
};

USTRUCT(BlueprintType)
struct FItemStats
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere)
    float Damage = 25.f;

    UPROPERTY(EditAnywhere)
    float Range = 10000.f;

    UPROPERTY(EditAnywhere)
    int32 MaxAmmo = 30;
};

USTRUCT(BlueprintType)
struct FItemDetails : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    FText ItemName;

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    FText Description;

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    int32 Value;

    UPROPERTY(EditAnywhere, BlueprintReadOnly)
    UStaticMesh* PickupMesh;

    UPROPERTY(EditAnywhere)
    UTexture2D* Icon;

    UPROPERTY(EditAnywhere)
    FItemStats Stats;

    UPROPERTY(EditAnywhere)
    FWeaponSFX SFX;

    UPROPERTY(EditAnywhere)
    FWeaponVFX VFX;

    UPROPERTY(EditAnywhere)
    FWeaponMontages Montages;
};
