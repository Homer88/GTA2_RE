
#ifndef __WEAPON_H_
#define __WEAPON_H_
// Это список оружия 
typedef enum WeaponType
{
    PISTOL = 0,   // Пистолет
    SMG = 1,   // Узи / пистолет-пулемёт
    ROCKET = 2,   // Ракетница
    ElectorGun = 3,   // Электрошок
    Molotov = 4,   // Коктейль Молотова
    GRENADE = 5,   // Гранаты
    DR = 6,   // Дробовик (Sawn-off shotgun)
    Shoker = 7,   // Шокер / электро-палка
    FireGun = 8,   // Огнемёт (FlameThrower)
    SMG_G = 9,   // Узи-гранаты? (SMG + взрывной подтип)
    DoublePistolet = 10,  // Двойной пистолет
    L = 11,  // Пулемёт (M16 / L-оружие)
    WeaponType_12 = 12,  // Неизвестное оружие 12
    WeaponType_13 = 13,  // Неизвестное оружие 13
    WeaponType_14 = 14,  // Неизвестное оружие 14
    CAR_BOMB = 15,  // Бомба (устанавливаемая на машину)
    CAR_OIL = 16,  // Нефтяное пятно (обливание)
    CAR_MINE = 17,  // Мина (устанавливаемая на машину)
    CAR_MACHINE_GUN = 18,  // Пулемёт на турели
    TANK_MAIN_GUN = 19,  // Основное орудие танка
    WATER_CANNON = 20,  // Водомёт
    FIRE_TRUCK_GUN = 21,  // Орудие пожарной машины
    ARMY_GUN_JEEP = 22,  // Пулемёт армейского джипа
    CAR_BOMB_INSTANT = 23,  // Мгновенная взрывчатка
    WEAPON_24 = 24,  // Неизвестное оружие 24
    WEAPON_25 = 25,  // Неизвестное оружие 25
    WEAPON_26 = 26,  // Неизвестное оружие 26
    WEAPON_27 = 27,  // Неизвестное оружие 27
    NO_WEAPON = 28   // Нет оружия
}WeaponType;

class Car;
class Ped;

// IDA/BN: Weapon (S74), sizeof=0x30. Layout reconciled from IDA UDT; RE method names kept.
class Weapon{
    public:
    union { unsigned short Armo; unsigned short Ammo; }; // 0x00 - RE compat alias Armo
    char TimeToReloadField; // 0x02 - IDA: TimeToReload (field); method TimeToReload() kept below
    char field_3; // 0x03
    int SMG; // 0x04 - IDA: SMG; port/out: self->SMG (weapon type/fire-mode value)
    int field_8; // 0x08
    int field_C; // 0x0C
    short field_10; // 0x10 - IDA decompiler name was 'short'
    char field_12; // 0x12
    char field_13; // 0x13
    Car* pCar; // 0x14 - IDA: Car
    Weapon* NextWeapon; // 0x18
    WeaponType TypeWeapon; // 0x1C
    char field_20; // 0x20 - IDA/port: firing phase/toggle flag (two-stage weapon path)
    char field_21; // 0x21 - IDA/port: projectile interaction/timer flag
    char field_22; // 0x22
    char field_23; // 0x23
    Ped* Ped_; // 0x24 - IDA: Ped; port/out: Ped_ (suffix avoids Ped type-name collision)
    int SoundWeapon; // 0x28
    char field_2C; // 0x2C - IDA/port: "just fired" flag set by Set_4CCA80
    char field_2D; // 0x2D
    char field_2E; // 0x2E
    char field_2F; // 0x2F

    // 0x0041CC90
    int GetTypeWeapon(void);
    // 0x00433810 IDA: this->SMG = TypeWeapon.
    void SetTypeWeapons(WeaponType type);
    int SetTypeWeapons(void);
    // 0x004A4F80
    int GetArrmo(void);
    // 0x004A4F90
    int GiveWeaponInfiniti();
    // 0x004A4FA0 IDA/BN Weapon::NotInfiniti: return Ammo == 0xFFFF (infinite ammo). Name kept for RE compat.
    bool NotInfiniti(void);
    // 0x004A4F80 IDA/BN Weapon::HasAmmo/sub_4A4F80: return Ammo != 0.
    bool HasAmmo();
    // 0x004CCB70 IDA/BN Weapon::WeaponAddAmmo: add 10*pAmmo, capped, returns 1 if changed.
    char WeaponAddAmmo(unsigned char pAmmo);
    // 0x004A4FB0 IDA/BN Weapon::GetArrmoDec: infinite-> -1 else (Ammo+9)/10.
    int GetArrmoDec(void);
    // 0x004A4FE0 IDA/BN: return Ammo.
    unsigned short GetArmo(void);
    int GetArmoDecCompat(void); // RE compat name collision guard (old GetArmo returned int stub)
    // 0x004A4FF0 IDA/BN: *(_WORD*)this = a2 (sets Ammo/Armo field).
    int SetAmmo(void);
    void SetAmmo(unsigned short ammo);
    // 0x004CC810 IDA/BN Weapon::InitializeWeapon.
    int InitializeWeapon(void);
    // 0x004CC860 IDA/BN: Ammo = 10*pAmmo.
    int SetArrmo(void);
    void SetArrmo(unsigned char pAmmo);
    // IDA weapon ammo cap table at 0x00575904 (kMaxAmmo display values *10).
    static unsigned short GetMaxAmmoCap(WeaponType type);
    // 0x004CC880 IDA/BN Weapon::WeaponIsAtFullAmmo: return Ammo == 10*byte_575904[TypeWeapon].
    bool IsAtFullAmmo(void);
    // 0x004CC8C0 IDA/BN Weapon::IsCarWeapon.
    bool IsCarWeapon(void);
    // 0x004CC950 IDA/BN Weapon::WeaponIsExplosiveWeapon returns char.
    char IsExplosiveWeapon(void);
    // 0x004CC910 IDA: WeaponType::IsProjectileCategory/port Weapon_FUN_004cc910.
    char IsProjectileCategory(void);
    // 0x004CCA10 IDA/BN Weapon::SetPed(Ped*).
    void SetPed(Ped* pPed);
    int SetPed(void); // RE compat stub
    // 0x004CCA20 IDA/BN Weapon::SetCar(Car*).
    void SetCar(Car* pCar);
    int SetCar(void); // RE compat stub
    // 0x004CCA00 IDA/BN Weapon::SetTypeWeapon_0(WeaponType).
    void SetTypeWeapon_0(WeaponType a2);
    int SetTypeWeapon_0(void); // RE compat stub
    // 0x004CCA30 IDA/BN Weapon::Decrement10Ammo.
    void Decrement10Ammo(void);
    // 0x004CCA60 IDA/BN Weapon::DecrArmor; port/out alias: Weapon_Decrement1Ammo.
    void DecrArmor(void);
    // 0x004CCA80 IDA/BN Weapon::Set_4CCA80(char).
    void Set_4CCA80(char a2);
    int Set_4CCA80(void); // RE compat stub
    // 0x004CCB40 IDA/BN Weapon::WeaponReset: InitializeWeapon + release sound.
    int Reset(void);
    // 0x004CCB70
    int AddAmmo(void);
    // 0x004CD000
    int TimeToReload(void);
    int SelectWeapon(int a, int b);
};

static_assert(sizeof(Weapon) == 0x30, "Weapon size must be 0x30");

#endif // !__WEAPON_H_