#include "Weapon.h"

// 0x00575904 IDA byte_575904/kMaxAmmo display cap table (x10 for raw ammo cap).
static const unsigned char kWeaponMaxAmmoCap[28] = {
    99,99,99,99,99,99,99,99,
    99,99,99,99,99,99,99,1,
    99,99,99,99,99,99,99,99,
    99,99,99,99
};




    // 0x0041CC90


int Weapon::GetTypeWeapon(void){
	// 0x0041CC90 IDA: return this[7] -> field +0x1C (RE: TypeWeapon).
	return (int)this->TypeWeapon;
}


    // 0x00433810


void Weapon::SetTypeWeapons(WeaponType type){
        // 0x00433810 IDA: this->SMG (field at 0x04) = TypeWeapon.
        this->SMG = (int)type;
    }

int Weapon::SetTypeWeapons(void){
        return 0;
    }


    // 0x004A4F80


int Weapon::GetArrmo(void){
        // IDA 0x4A4F80: same function as HasAmmo - return Ammo != 0.
        return this->Ammo != 0 ? 1 : 0;
    }


    // 0x004A4F90


int Weapon::GiveWeaponInfiniti(){
    this->Ammo = 0xFFFFu;
        return 0;
    }


    // 0x004A4FA0


bool Weapon::NotInfiniti(void){
	// 0x004A4FA0 IDA/BN: return Ammo == 0xFFFF (infinite ammo).
	// Pure field read; no live callers in RE.
	return this->Ammo == 0xFFFFu;
}

bool Weapon::HasAmmo() {
    // 0x004A4F80 IDA/BN: return Ammo != 0.
    return this->Ammo != 0;
}

unsigned short Weapon::GetMaxAmmoCap(WeaponType type) {
    unsigned int t = (unsigned int)type;
    if (t >= 28u) return 0;
    return (unsigned short)(10u * (unsigned int)kWeaponMaxAmmoCap[t]);
}

char Weapon::WeaponAddAmmo(unsigned char pAmmo) {
    // 0x004CCB70 IDA/BN: cap 10*byte_575904[TypeWeapon]; no-op for infinite/full.
    unsigned short cap = Weapon::GetMaxAmmoCap(this->TypeWeapon);
    if (this->Ammo == 0xFFFFu) return 0;
    if (this->Ammo == cap) return 0;
    unsigned int v = (unsigned int)this->Ammo + 10u * (unsigned int)pAmmo;
    if (v > (unsigned int)cap) v = cap;
    this->Ammo = (unsigned short)v;
    return 1;
}


    // 0x004A4FB0


int Weapon::GetArrmoDec(void){
        // 0x004A4FB0 IDA/BN: infinite -> -1, else (Ammo+9)/10.
        if (this->Ammo == 0xFFFFu) return -1;
        return ((int)this->Ammo + 9) / 10;
    }


    // 0x004A4FE0


unsigned short Weapon::GetArmo(void){
        // 0x004A4FE0 IDA/BN: return Ammo.
        return this->Ammo;
    }

int Weapon::GetArmoDecCompat(void){
        return this->GetArrmoDec();
    }


    // 0x004A4FF0


int Weapon::SetAmmo(void){
        return 0;
    }

void Weapon::SetAmmo(unsigned short ammo) {
    // 0x004A4FF0 IDA/BN: *(_WORD*)this = a2.
    this->Ammo = ammo;
}


    // 0x004CC810


int Weapon::InitializeWeapon(void){
        // 0x004CC810 IDA/BN: init core fields; sound init guarded (DMAudio path not proven safe in RE).
        this->Ped_ = 0;
        this->pCar = 0;
        this->TypeWeapon = PISTOL; // IDA Pistolet==0
        this->Ammo = 0;
        this->TimeToReloadField = 0;
        this->SMG = 0;
        this->field_21 = 0;
        this->field_8 = 0;
        this->field_C = -1;
        this->field_20 = 0;
        this->field_2C = 0;
        return 0;
    }


    // 0x004CC860


int Weapon::SetArrmo(void){
        return 0;
    }

void Weapon::SetArrmo(unsigned char pAmmo) {
    // 0x004CC860 IDA/BN: Ammo = 10*pAmmo.
    this->Ammo = (unsigned short)(10u * (unsigned int)pAmmo);
}


    // 0x004CC880


bool Weapon::IsAtFullAmmo(void){
        // 0x004CC880 IDA/BN: return Ammo == 10*byte_575904[TypeWeapon].
        return this->Ammo == Weapon::GetMaxAmmoCap(this->TypeWeapon);
    }


    // 0x004CC8C0


char Weapon::IsProjectileCategory(void){
	// 0x004CC910 IDA/BN: TypeWeapon 0xF/0x10/0x11/0x13/0x17 => 0, otherwise 1.
	switch (this->TypeWeapon) {
		case CAR_BOMB:
		case CAR_OIL:
		case CAR_MINE:
		case TANK_MAIN_GUN:
		case CAR_BOMB_INSTANT:
			return 0;
		default:
			return 1;
	}
}

bool Weapon::IsCarWeapon(void){
        // 0x004CC8C0 IDA/BN: car-mounted/turret weapon test.
        // Default case in IDA uses Ped->field_10B == 0; Ped layout not fully proven in RE, so guard conservatively.
        switch (this->TypeWeapon) {
            case CAR_BOMB:
            case CAR_OIL:
            case CAR_MINE:
            case WATER_CANNON:
            case CAR_BOMB_INSTANT:
                return false;
            case CAR_MACHINE_GUN:
            case TANK_MAIN_GUN:
            case FIRE_TRUCK_GUN:
            case ARMY_GUN_JEEP:
                return true;
            default:
                return false; // guarded: IDA reads this->Ped->field_10B
        }
    }


    // 0x004CC950


char Weapon::IsExplosiveWeapon(void){
        // 0x004CC950 IDA/BN.
        switch (this->TypeWeapon) {
            case ROCKET:
            case Molotov:
            case CAR_BOMB:
            case CAR_MINE:
            case TANK_MAIN_GUN:
                return true;
            default:
                return false;
        }
    }


    // 0x004CCA10


void Weapon::SetPed(Ped* pPed){
        // 0x004CCA10 IDA/BN.
        this->Ped_ = pPed;
    }

int Weapon::SetPed(void){
        return 0;
    }


    // 0x004CCA20


void Weapon::SetCar(Car* pCar){
        // 0x004CCA20 IDA/BN.
        this->pCar = pCar;
    }

int Weapon::SetCar(void){
        return 0;
    }


    // 0x004CCA00


void Weapon::SetTypeWeapon_0(WeaponType a2){
        // 0x004CCA00 IDA/BN.
        this->TypeWeapon = a2;
    }

int Weapon::SetTypeWeapon_0(void){
        return 0;
    }


    // 0x004CCA30


void Weapon::Decrement10Ammo(void){
        // 0x004CCA30 IDA/BN: no-op for infinite; clamp to 0.
        if (this->Ammo == 0xFFFFu) return;
        int v = (int)this->Ammo - 10;
        if (v < 0) v = 0;
        this->Ammo = (unsigned short)v;
    }


    // 0x004CCA60


void Weapon::DecrArmor(void){
        // 0x004CCA60 IDA/BN: no-op for infinite; else --Ammo.
        if (this->Ammo == 0xFFFFu) return;
        --this->Ammo;
    }


    // 0x004CCA80


void Weapon::Set_4CCA80(char a2){
        // 0x004CCA80 IDA/BN.
        this->field_2C = a2;
    }

int Weapon::Set_4CCA80(void){
        return 0;
    }


    // 0x004CCB40


int Weapon::Reset(void){
        // 0x004CCB40 IDA/BN: InitializeWeapon + sound release. Sound release guarded in RE.
        this->InitializeWeapon();
        this->field_8 = 0;
        return 0;
    }


    // 0x004CCB70


int Weapon::AddAmmo(void){
        return 0;
    }


    // 0x004CD000


int Weapon::TimeToReload(void){
        return 0;
    }

int Weapon::SelectWeapon(int a, int b) {
    return 0;

}