#include "CarSystemManager.h"
#include "../TrafficCar/TrafficCar.h"
#include "../MissionManager/MissionManager.h"



CarSystemManager *gCarSystemManager;

CarSystemManager::CarSystemManager() {}
CarSystemManager::~CarSystemManager() {}
    // 0x00401C10

// IDA 0x401C10: wrap this->Index into [0, 1440) using 16-bit signed arithmetic.
// BN: word [ecx], add 0x5a0 loop while <0; then add 0xfa60 loop while >=0x5a0.
// RE skeleton names the semantic field Index (same mapping as SetIndexDefautCarManager
// and comparators). IDA/BN return void; legacy int signature kept, no RE call sites.
int CarSystemManager::ClampValues(void){
        short index = (short)this->Index;
        if (index < 0) {
            do { index = (short)(index + 1440); } while (index < 0);
            this->Index = index;
        }
        if (index >= 1440) {
            do { index = (short)(index - 1440); } while (index >= 1440);
            this->Index = index;
        }
        return 0;
    }


    // 0x00401C40


int CarSystemManager::AddCarToSystem(void){
        return 0;
    }


    // 0x00401C60


int CarSystemManager::CarPool_Get(void){
        return 0;
    }


    // 0x00401C80


int CarSystemManager::PedPool_Get(void){
        return 0;
    }


    // 0x0040E590


// 0x0040E590 IDA/BN CarSystemManager::SetIndexDefautCarManager: Index=0. RE field-name impl.
void CarSystemManager::SetIndexDefautCarManager(void) {
    this->Index = 0;
}


    // 0x0040E5A0


int CarSystemManager::GetCarFromPool(void){
        return 0;
    }


    // 0x0040E670


// 0x0040E670 IDA/BN CarSystemManager::greater_than: return Index > (unsigned short)*a2. RE field-name impl.
bool CarSystemManager::greater_than(unsigned short* a2) {
    return this->Index > (int)*a2;
}


    // 0x0041E0F0


// 0x0041E0F0 IDA/BN CarSystemManager::less_than: return Index < (unsigned short)*a2. RE field-name impl.
bool CarSystemManager::less_than(unsigned short* a2) {
    return this->Index < (int)*a2;
}


    // 0x00420A10


int CarSystemManager::SetupCarLists(void){
        return 0;
    }


    // 0x00420C00

// IDA 0x420C00: result = gMissionManager->field_338; if (result) {
//   v2 = gMissionManager->field_318; if (v2 && !this->DoFreeShopping && *result >= v2)
//   this->DoFreeShopping = 1; } return result.
// BN: [gMissionManager]+0x338 -> eax; [edx+0x318]; byte [ecx+0x69]; cmp [eax],edx;
// mov byte [ecx+0x69],1. Port: CarSystemManager.DoFreeShopping at +0x69.
// RE MissionManager field names field_338/field_318 are used. Pointer return kept as
// legacy int; no RE call sites.
int CarSystemManager::UpdateFreeShopping(void){
        unsigned int* result = (unsigned int*)gMissionManager->field_338;
        if (result) {
            unsigned int v2 = (unsigned int)gMissionManager->field_318;
            if (v2 > 0 && !*(bool*)((char*)this + 0x69) && *(unsigned int*)result >= v2) {
                *(bool*)((char*)this + 0x69) = true;
            }
        }
        return (int)result;
    }


    // 0x00420CE0


int CarSystemManager::CanAddCar(void){
        return 0;
    }


    // 0x004212D0


int CarSystemManager::GetIndexedValue(void){
        return 0;
    }


    // 0x00421960

// IDA 0x421960: return this[1].
// BN: mov eax, dword [ecx+0x4]; retn.
// RE CarSystemManager skeleton names +0x4 as Index (same field already used by
// SetIndexDefautCarManager/comparators). int return preserved; no RE call sites.
int CarSystemManager::GetDummyDriver(void){
        return this->Index;
    }


    // 0x00421970

// IDA 0x421970: result = a2; this[1] = a2; return result.
// BN: mov eax, dword [esp+0x4]; mov dword [ecx+0x4], eax; retn 0x4.
// RE skeleton names +0x4 as Index. int argument/return preserved; no RE call sites.
int CarSystemManager::SetDummyDriver(int value){
        this->Index = value;
        return value;
    }


    // 0x00426E10


int CarSystemManager::SpawnCar(void){
        return 0;
    }


    // 0x00426E40


int CarSystemManager::SpawnCarAtPos(void){
        return 0;
    }


    // 0x00428EC0


int CarSystemManager::CreateCarWithTurret(void){
        return 0;
    }


    // 0x00428F70


int CarSystemManager::InitialiseCar(void){
        return 0;
    }


    // 0x00447CB0


int CarSystemManager::PrepareArray(void){
        return 0;
    }


    // 0x00447D30


// 0x00447D30 IDA/BN CarSystemManager::AdvanceIndex: if (++Index == 1000) Index = 0. RE field-name impl; keeps int signature.
int CarSystemManager::AdvanceIndex(void){
        if (++this->Index == 1000) {
            this->Index = 0;
        }
        return 0;
    }


    // 0x004C39F0

// IDA 0x4C39F0: field_20 = (field_20 != 4) + 3; field_24 = 2 - (field_24 != 1).
// BN: dword [ecx+0x20] cmp 4/setne/add 3; dword [ecx+0x24] dec/neg/sbb/add 2.
// Port: CarSystemManager.field_20 at +0x20, field_24 at +0x24. No RE member added;
// proof-backed raw reads/writes. IDA/BN return void; legacy int signature kept.
// No RE call sites.
int CarSystemManager::CycleMode(void){
        int* field_20 = (int*)((char*)this + 0x20);
        int* field_24 = (int*)((char*)this + 0x24);
        *field_20 = (*field_20 != 4) + 3;
        *field_24 = 2 - (*field_24 != 1);
        return 0;
    }

// IDA 0x476660: return this[44 * a2 + 38].
// BN: and eax,0xffff; lea edx,[eax+eax*4]; lea eax,[eax+edx*2]; byte [ecx+eax*4+0x26].
// Port: S162/TrafficCar stride 0x2c, field_26 at +0x26. Proof-backed raw byte read.
// Typed overload for the IDA argument; no RE call sites; legacy no-arg declaration untouched.
char CarSystemManager::GetCarAttr(unsigned __int16 index){
        return *(char*)((char*)this + (unsigned int)index * 0x2C + 0x26);
    }

// IDA 0x476B20: SetIndexDefautCarManager((CarSystemManager*)(this + 12)); return this.
// BN: lea ecx, [esi+0xc]; call CarSystemManager::SetIndexDefautCarManager; mov eax, esi.
// Port: dword at +0xc (Car_); IDA/BN treat it as the nested manager index head.
// Delegates to RE-proven SetIndexDefautCarManager. Legacy void signature ignores the
// IDA pointer return. No RE call sites.
void CarSystemManager::ResetIndex(void){
        ((CarSystemManager*)((char*)this + 0x0C))->SetIndexDefautCarManager();
    }

// IDA 0x476680: TrafficCar::ResetFlag(&this[44 * a2]).
// BN: and eax,0xffff; lea edx,[eax+eax*4]; lea eax,[eax+edx*2]; lea ecx,[ecx+eax*4];
// call TrafficCar::ResetFlag. Port: S162/TrafficCar stride 0x2c.
// Delegates to RE-proven TrafficCar::ClearField2B (old ResetFlag at 0x41D900).
// Typed overload for the IDA argument; no RE call sites.
void CarSystemManager::ClearCarSlot(unsigned __int16 index){
        TrafficCar* slot = (TrafficCar*)((char*)this + (unsigned int)index * 0x2C);
        slot->ClearField2B();
    }

// IDA 0x476630: result = a2; this->CarType = a2; return result.
// BN: mov eax, dword [esp+0x4]; mov dword [ecx+0x58], eax; retn 0x4.
// Port: CarSystemManager.CarType at +0x58. RE skeleton has no named member;
// proof-backed raw write. IDA int signature preserved; no RE call sites.
int CarSystemManager::SetPrimaryCarType(int value){
        *(int*)((char*)this + 0x58) = value;
        return value;
    }

// IDA 0x476640: return this->field_5C.
// BN: mov al, byte [ecx+0x5c]; retn.
// Port: CarSystemManager.field_5C at +0x5C. RE skeleton has no named member;
// proof-backed raw byte read. IDA char signature preserved; no RE call sites.
char CarSystemManager::GetByte5C(void){
        return *(char*)((char*)this + 0x5C);
    }

// IDA 0x476650: result = a2; this->Car = (Car *)a2; return result.
// BN: mov eax, dword [esp+0x4]; mov dword [ecx+0xc], eax; retn 0x4.
// Port: CarSystemManager.Car_ at +0xC. RE skeleton has no named member;
// proof-backed raw write. IDA int signature preserved; no RE call sites.
int CarSystemManager::SetSecondaryCarType(int value){
        *(int*)((char*)this + 0x0C) = value;
        return value;
    }

void CarSystemManager::Update(void){}

// 0x0040F4C0 IDA/BN CarSystemManager::less_or_equal: return Index <= (unsigned short)*a2. RE field-name impl.
bool CarSystemManager::less_or_equal(short* a2) {
    return this->Index <= (int)(unsigned short)*a2;
}
