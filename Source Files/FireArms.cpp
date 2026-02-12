void UFirearmsComponent::Fire()
{
    if (CurrentAmmo <= 0) return;

    CurrentAmmo--;

    AActor* Owner = GetOwner();
    if (!Owner) return;

    FVector Start;
    FRotator Rot;

    Owner->GetActorEyesViewPoint(Start, Rot);

    FVector End = Start + (Rot.Vector() * CurrentWeapon.Stats.Range);

    FHitResult Hit;
    FCollisionQueryParams Params;
    Params.AddIgnoredActor(Owner);

    if (GetWorld()->LineTraceSingleByChannel(Hit, Start, End, ECC_Visibility, Params))
    {
        UGameplayStatics::ApplyPointDamage(
            Hit.GetActor(),
            CurrentWeapon.Stats.Damage,
            Rot.Vector(),
            Hit,
            Owner->GetInstigatorController(),
            Owner,
            nullptr
        );

        // Spawn VFX/SFX based on surface type
        EPhysicalSurface SurfaceType = UPhysicalMaterial::DetermineSurfaceType(Hit.PhysMaterial.Get());
    }

    PlaySFX(EWeaponAction::WeaponFiring);
    PlayVFX(EWeaponAction::WeaponFiring);
}

UPROPERTY()
TMap<EItemSlot, AActor*> EquippedWeapons;
