#include "Gang.h"
#include <cstring>



    // 0x00433B30

Gang::Gang() {

}
Gang::~Gang() {

}
int Gang::Get_Pararam0x111(void){
        return 0;
    }


    // 0x0045D920


void* Gang::SetCurrentGangName(void){
        return 0;
    }


    // 0x0045DA80


int Gang::DecreaseRespect(void){
        return 0;
    }


    // 0x0045DAC0


int Gang::getWarMaskGang(void){
        return 0;
    }


    // 0x0045DB40 IDA/BN Gang::SetName: strncpy(NameGang,Source,a3); NameGang[a3]=0. RE field-name impl.
void Gang::SetName(char* Source, unsigned char a3) {
    std::strncpy(this->NameGang, Source, a3);
    this->NameGang[a3] = 0;
}


    // 0x0045DD50


// 0x0045DD50 IDA/BN Gang::GetVisibleGang: return Visible != 0. RE field-name impl.
int Gang::GetVisibleGang(void){
        return this->Visible != 0;
    }


    // 0x0045DE10


int Gang::UpdateRespect(void){
        return 0;
    }


    // 0x0045DEA0


int Gang::ChangeRespect(void){
        return 0;
    }


    // 0x00475900


int Gang::Set_475900(void){
        return 0;
    }

int  Gang::SetRespect(int id, char CountRespect) { return 0; }
int Gang::GetRespect(int ID) { return 0; }
void Gang::GetRespectForGang() {}
// 0x0045DAE0: Gang::IsPlayerHated
void Gang::IsPlayerHated() {}
// 0x004C54C0: Gang::UpdatePed
void Gang::UpdatePed() {}
// 0x004C54F0: Gang::IsPedClear
void Gang::IsPedClear() {}
// 0x004C5510: Gang::SpawnNextPed
void Gang::SpawnNextPed() {}
// 0x004C55D0: Gang::ProcessPeds
void Gang::ProcessPeds() {}
// 0x004C5A00: Gang::UpdatePedStates
void Gang::UpdatePedStates() {}
// 0x004C5CA0: Gang::UpdateCar
void Gang::UpdateCar() {}
// 0x004C5E00: Gang::UpdateCountdown
void Gang::UpdateCountdown() {}
// 0x004C5F10: Gang::GetSpawnCount
void Gang::GetSpawnCount() {}


int Gang::IncreaseRespect(int ID, int count) { return 0; }

// 0x004758A0 IDA/BN Gang::SetRemap: remap = a2. RE field-name impl.
void Gang::SetRemap(char a2) {
    this->remap = a2;
}

// 0x004758B0 IDA/BN Gang::SetWeapon1: Weapon1 = a2. RE field-name impl.
void Gang::SetWeapon1(Weapon* a2) {
    this->Weapon1 = a2;
}

// 0x004758C0 IDA/BN Gang::SetWeapon2: Weapon2 = a2. RE field-name impl.
void Gang::SetWeapon2(Weapon* a2) {
    this->Weapon2 = a2;
}

// 0x004758D0 IDA/BN Gang::SetWeapon3: Weapon3 = a2. RE field-name impl.
void Gang::SetWeapon3(int a2) {
    this->Weapon3 = (Weapon*)a2;
}

// 0x004758E0 IDA/BN Gang::SetTypeCar: CarType = a2. RE field-name impl.
void Gang::SetTypeCar(int a2) {
    this->CarType = a2;
}

// 0x00475940 IDA/BN Gang::SetGang: NextGang = a2. RE field-name impl.
void Gang::SetGang(GANG a2) {
    this->NextGang = a2;
}

// 0x00475950 IDA/BN Gang::SetKillChar: Visible = a2. RE field-name impl.
void Gang::SetKillChar(unsigned char a2) {
    this->Visible = a2;
}

// 0x004758F0 IDA/BN Gang::SetCar_remap: Car_remap = a2. RE field-name impl (IDA name Car_remap).
void Gang::SetCar_remap(char a2) {
    this->Car_remap = a2;
}

// 0x00475910 IDA/BN Gang::SetXYZ: X=a2; Y=a3; Z=a4. RE field-name impl.
void Gang::SetXYZ(int X, int Y, int Z) {
    this->X = X;
    this->Y = Y;
    this->Z = Z;
}