#include "DamageInfo.h"


    // 0x0045B2C0


// IDA 0x45B2C0 / BN disasm + port S116.Next (+0, low byte).
// Pure getter, no call sites; IDA char return preserved as int.
int DamageInfo::IsDamagedRaw(void){
    return (int)*(char*)this;
}


    // 0x0045B2D0


int DamageInfo::SetDamageFlags(void){
        return 0;
    }

// IDA 0x45B2D0 / BN disasm + port S116.Next (+0).
// Clears the low byte of Next, then ORs in the masked flag byte. No RE call sites.
void DamageInfo::SetDamageFlags(unsigned char flags){
    *(int*)this = (*(int*)this & ~0xFF) | (flags & 0xFF);
}


    // 0x0045B2F0


// IDA 0x45B2F0 (DamageInfo::Enable): calls SetDamageFlags(this, 0).
// IDA void; legacy int return preserved. No RE call sites.
int DamageInfo::ResetDamage(void){
    SetDamageFlags((unsigned char)0);
    return 0;
}


    // 0x0045B300


// IDA 0x45B300 (DamageInfo::Disable): flag byte read from +0x18 (port S116.field_18).
// IDA void; legacy int return preserved. No RE call sites.
int DamageInfo::SetDamageType(void){
    SetDamageFlags(*(unsigned char*)((char*)this + 0x18));
    return 0;
}


    // 0x0045B310


// IDA 0x45B310: bool wrapper over the already-confirmed raw byte getter.
int DamageInfo::IsDamaged(void){
    return IsDamagedRaw() != 0;
}


    // 0x0045B320


// IDA 0x45B320 / BN disasm: writes "****" (0x2A2A2A2A) to dword +0.
// IDA void; legacy int return preserved. No RE call sites.
int DamageInfo::InvalidateMemory(void){
    *(int*)this = 0x2A2A2A2A;
    return 0;
}


    // 0x0045B330


int DamageInfo::UpdateDamageTimer(void){
        return 0;
    }


    // 0x004613B0


int DamageInfo::DrawToBuffer(void){
        return 0;
    }


    // 0x0048A510


int DamageInfo::ClearRenderQueue(void){
        return 0;
    }


    // 0x00491240


int DamageInfo::ProcessHeavyDamage(void){
        return 0;
    }

// IDA 0x476AE0: DamageInfo::SetDamageFlags(this, a2); this->field_18 = a2.
// BN: call SetDamageFlags, then byte [esi+0x18] = arg2; callee's char return is discarded.
// Port cross-check: S116.Next +0, S116.field_18 +0x18. No RE call sites.
void DamageInfo::SetDamageValue(unsigned char value){
    SetDamageFlags(value);
    *(unsigned char*)((char*)this + 0x18) = value;
}
