#include "GarageInfo.h"


    // 0x0045D390


int GarageInfo::DestroyCarGenerators(void){
        return 0;
    }


    // 0x004C6290


// IDA 0x4C6290 (GarageInfoUpdateCarGen) / BN disasm + port S167 (+0/+4).
// IDA int return preserved; no RE call sites.
int GarageInfo::UpdateCarGen(void){
    int result = *(int*)this;
    if (result >= 0) {
        --result;
        *(int*)this = result;
        if (result == -1)
            *(int*)((char*)this + 4) = 0;
    }
    return result;
}


    // 0x004C62B0


int GarageInfo::UpdateCarGenerators(void){
        return 0;
    }


    // 0x004C7120


int GarageInfo::S166_Set_004c7120(void){
        return 0;
    }

// IDA 0x4C7120 / BN disasm (mov [ecx], eax) + port S167.field_0 (+0).
// No RE call sites; raw confirmed offset avoids resizing the live S166 holder.
void GarageInfo::S166_Set_004c7120(int Value){
    *(int*)this = Value;
}


    // 0x004C7160


// IDA 0x4C7160 / BN disasm ([ecx+4] test, sete) + port S167.field_4 (+4).
int GarageInfo::S166_Get_004c7160(void){
    return *(int*)((char*)this + 4) == 0;
}


    // 0x004C7170


// IDA 0x4C7170 / BN disasm ([ecx] cmp 0, setl) + port S167.field_0 (+0).
int GarageInfo::S166_Get_004c7170(void){
    return *(int*)this < 0;
}


    // 0x004C7250


int GarageInfo::GetPedType(void){
        return 0;
    }


    // 0x004C9310


int GarageInfo::FindFreeCarGenerator(void){
        return 0;
    }

// IDA 0x4C9310 / BN disasm + port S166/S167 stride 0xC (4 slots).
// Uses only already-confirmed GarageInfo getters/setter; no RE call sites.
int GarageInfo::FindFreeCarGenerator(int a2){
    for (int i = 0; i < 4; ++i) {
        GarageInfo* slot = (GarageInfo*)((char*)this + i * 0xC);
        if (slot->S166_Get_004c7170() && slot->S166_Get_004c7160()) {
            slot->S166_Set_004c7120(a2 * 30);
            return i;
        }
    }
    return -1;
}


    // 0x004C93B0


int GarageInfo::DestroyCarGenerator(void){
        return 0;
    }

// IDA 0x4C93F0: AddValue(&this->S167[arg0], a2). BN: AddValue(entry_ecx + arg_4*0xC, arg_8).
// AddValue (0x4C7180) adds a2 to dword [ecx]; port S167.field_0 +0, sizeof 0xC.
// No RE call sites; raw stride avoids resizing the live S166 holder.
void GarageInfo::AddGeneratorValue(int index, int value){
    *(int*)((char*)this + index * 0xC) += value;
}

// IDA 0x4C93D0: CarGenerator::ResetGenerator(&this->S167[a2]).
// BN: lea ecx, [ecx+arg2*12]; call CarGenerator::CarGeneratorReset.
// CarGeneratorReset (0x45AFF0) writes field_0 (+0) = -1; port S167 stride 0xC.
// No RE call sites; legacy no-arg RemoveGenerator() is preserved.
void GarageInfo::RemoveGenerator(int index){
    *(int*)((char*)this + index * 0xC) = -1;
}
