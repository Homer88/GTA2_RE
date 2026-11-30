#include "SpriteS3.h"
#include <cstddef>
#include "../Memory/Memory.h"
SpriteS3* gSpriteS3;

    // 0x004BC8F0
SpriteS3::SpriteS3() {

    this->field_3C0 = 0;
    this->Res = 0;
    this->AdressArray = NULL;

    this->Res = NewMemory(0x40000, &this->AdressArray);

    unsigned int  addr = this->Res;

    for (int g = 0; g < 8; ++g) {
        int base = g * 4;
        this->ArrayMissionData[base + 0].field_0 = addr;
        this->ArrayMissionData[base + 1].field_0 = addr + 0x40;
        this->ArrayMissionData[base + 2].field_0 = addr + 0x80;
        this->ArrayMissionData[base + 3].field_0 = addr + 0xC0;
        addr += 0x4000;
    }

    for (int g = 0; g < 4; ++g) {
        int base = 32 + g * 4;
        this->ArrayMissionData[base + 0].field_0 = addr;
        this->ArrayMissionData[base + 1].field_0 = addr + 0x40;
        this->ArrayMissionData[base + 2].field_0 = addr + 0x80;
        this->ArrayMissionData[base + 3].field_0 = addr + 0xC0;
        addr += 0x8000;
    }

    for (int i = 0; i < 48; ++i) {
        this->ArrayMissionData[i].field_10 = (unsigned short )i;
    }


}

// IDA 0x4BC8F0: void __thiscall SpriteS3::Init(SpriteS3 *this)
// { GangInfo::Reset(this); LOBYTE(this->S39_Arr48[3].field_C) = 0; }
// BN: call GangInfo::Reset; mov byte [esi+0x48], 0; GangInfo::Reset (0x4BA020)
// is BN mov dword [ecx+0x2c], 0.
// Port cross-check: S39 stride 0x14; S39_Arr48[2].SpriteS3_ = 2*0x14+4 = +0x2C;
// S39_Arr48[3].field_C = 3*0x14+0xC = +0x48. Both field names are from port.
// Inlined the proven GangInfo::Reset write to avoid a duplicate gGangInfo global.
// IDA void kept as legacy int; no RE call sites.
int SpriteS3::SpriteS3Init(void){
    *(int*)((char*)this + 0x2C) = 0;
    *(char*)((char*)this + 0x48) = 0;
    return 0;
}


    // 0x004C2EF0


int SpriteS3::SpriteS3Get(void){
        return 0;
    }

// IDA 0x4C2EF0 / BN: return dword [ecx + (*index)*0x14].
// Port cross-check: SpriteS3.S39_Arr48 at +0, sizeof(S39)=0x14, field_0 at +0.
int SpriteS3::SpriteS3Get(unsigned short* index){
    return *(int*)((char*)this + ((int)(*index) * 0x14));
}

// IDA 0x482980: EventHandler *__thiscall SpriteS1::SpriteS1SetLinks(SpriteS3 *this,
// SpriteS1 *a2, SpriteS3 *a3, EventHandler *a4)
// { S39_Arr48[0].field_0 = a2; S39_Arr48[0].SpriteS3 = a3;
//   S39_Arr48[0].field_8 = a4; return a4; }
// BN: mov [ecx], arg_4; mov [ecx+4], arg_8; mov [ecx+8], result; retn 0xC.
// Port cross-check: gta2_clean.h S39 { field_0 +0, SpriteS3_ +4, field_8 +8 }.
// IDA pointer args/return kept as 4-byte int; no RE call sites.
int SpriteS3::SpriteS1SetLinks(int a2, int a3, int a4){
    *(int*)((char*)this + 0x0) = a2;
    *(int*)((char*)this + 0x4) = a3;
    *(int*)((char*)this + 0x8) = a4;
    return a4;
}

// IDA 0x44AFB0: void __thiscall SpriteS3::ResetMissionData(SpriteS3 *this,
// unsigned __int16 *a2)
// { for (i = 48; i; --i) { if (SLOWORD(S39_Arr48[0].SpriteS3) == *a2)
//   MissionData::Reset(S39_Arr48); this = (char*)this + 20; } }
// BN: movsx eax, word [esi+4]; mov cx,[ebx]; cmp eax,ecx; call MissionData::Reset;
// add esi,0x14; dec edi (0x30); retn 4.
// Port: S39 stride 0x14; +4 is field_10 in MissionData (stale IDA name SpriteS3);
// the call delegates to proof-backed MissionData::Reset. IDA `SpriteS3` is the
// real `this` type; the stale port alias MissionData::ResetMatching is untouched.
void SpriteS3::ResetMissionData(unsigned short* a2){
    for (int i = 0; i < 48; ++i) {
        char* entry = (char*)this + i * 0x14;
        if ((short)*(unsigned short*)(entry + 4) == (unsigned short)*a2)
            ((MissionData*)entry)->Reset();
    }
}

// IDA 0x44AF80: int __thiscall IncrementCounter(SpriteS3 *this)
// { result = this->field_3C0 + 1; this->field_3C0 = result; return result; }
// BN: mov eax,[ecx+0x3C0]; inc eax; mov [ecx+0x3C0],eax; retn.
// RE field field_3C0 already present in accepted SpriteS3 layout; no RE call sites.
int SpriteS3::IncrementCounter(void){
    this->field_3C0 = this->field_3C0 + 1;
    return (int)this->field_3C0;
}
