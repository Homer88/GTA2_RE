#include "HudArrow.h"

// IDA 0x476850 / BN + port: S86_2_1[0].m_ArrowTrace: m_nType=2, field_0=a2. No RE call sites.
void HudArrow::SetParam(int a2){
        this->S86_2_1[0].m_ArrowTrace.m_nType = 2;
        this->S86_2_1[0].m_ArrowTrace.field_0 = a2;
    }

// IDA 0x476860 / BN + port: m_nType=3, field_4=a2, return a2. No RE call sites.
int HudArrow::GetParam(int a2){
        this->S86_2_1[0].m_ArrowTrace.m_nType = 3;
        this->S86_2_1[0].m_ArrowTrace.field_4 = a2;
        return a2;
    }

// IDA 0x476870 / BN + port: delegate to ArrowTrace::ResetParam. No RE call sites.
void HudArrow::ResetParam(int a2){
        this->S86_2_1[0].m_ArrowTrace.ResetParam(a2);
    }

// IDA 0x4C6FB0 / BN: !default && !default; port name `AreBothTracesFree` is stale here.
int HudArrow::UpdatePosition(void){
        return !this->S86_2_1[0].m_ArrowTrace.SetDefaultType()
            && !this->S86_2_1[0].m_SecondArrowTrace.SetDefaultType();
    }

// IDA 0x4C7030 / BN/port: Gang_ (+0x28) = pGang. No RE call sites.
void HudArrow::SetArrowId(Gang* pGang){
        this->S86_2_1[0].Gang_ = pGang;
    }

// IDA 0x4C7040 / BN/port: m_bVisible = a2, return a2. No RE call sites.
bool HudArrow::Init(bool a2){
        this->S86_2_1[0].m_bVisible = a2;
        return a2;
    }

    // 0x004C5E60


int HudArrow::SetArrowType(void){
        return 0;
    }


    // 0x004C5E70


int HudArrow::GetFreeArrow(void){
        return 0;
    }


    // 0x004C6F80


// IDA 0x4C6F80 / BN/port: both traces have m_nType == 0. No RE call sites.
int HudArrow::AreBothArrowTracesUsed(void){
        return this->S86_2_1[0].m_ArrowTrace.SetDefaultType()
            && this->S86_2_1[0].m_SecondArrowTrace.SetDefaultType();
    }


    // 0x004C6FE0


int HudArrow::SetSpriteId(void){
        return 0;
    }

// IDA 0x4C6FE0 / BN/port: S86_2_1[0].m_nSpriteId = a2 (+0x24). No RE call sites.
void HudArrow::SetSpriteID(short a2) {
    this->S86_2_1[0].m_nSpriteId = a2;
}


    // 0x004C6FF0


int HudArrow::SetSprite(void){
        return 0;
    }


    // 0x004C7050


// IDA 0x4C7050 / BN/port: return S86_2_1[0].ArrowVisible (+0x2D). No RE call sites.
int HudArrow::IsArrowVisible(void){
        return this->S86_2_1[0].ArrowVisible;
    }


    // 0x004C70B0


// IDA 0x4C70B0 / BN/port: return field_83C (+0x83C). No RE call sites.
int HudArrow::GetPararm0x83c(void){
        return this->field_83C;
    }


    // 0x004C82C0


int HudArrow::UpdateRadar(void){
        return 0;
    }


    // 0x004C8470


int HudArrow::IsTargetInUse(void){
        return 0;
    }


    // 0x004C84C0


int HudArrow::UpdateRadars(void){
        return 0;
    }


    // 0x004C8540


int HudArrow::FindActiveArrow(void){
        return 0;
    }


    // 0x004CA610


int HudArrow::InitArrow(void){
        return 0;
    }


    // 0x004CA650


int HudArrow::SetTraceTarget(void){
        return 0;
    }


    // 0x004CA8E0


int HudArrow::GetHudArrow(void){
        return 0;
    }


    // 0x004CAAD0


int HudArrow::UpdateForPlayers(void){
        return 0;
    }

// IDA 0x476880 / BN + port: SetnType on both arrow traces. No RE call sites.
void HudArrow::ResetAll(){
        this->S86_2_1[0].m_ArrowTrace.SetnType();
        this->S86_2_1[0].m_SecondArrowTrace.SetnType();
    }

// IDA 0x4C5E60 / BN: dword [ecx+0x20] = type; IDA returns type in eax.
// Port cross-check: S86_2_1.isSelect at +0x20. No RE call sites.
unsigned int HudArrow::SetArrowType(unsigned int type){
    *(unsigned int*)((char*)this + 0x20) = type;
    return type;
}

// IDA 0x4C7060: result = &m_ArrowTrace; if (ArrowTrace == &m_ArrowTrace)
// result = &m_SecondArrowTrace; ArrowTrace = result. BN: [ecx+0x78] toggles
// between ecx+0x30 and ecx+0x54. Port: m_ArrowTrace +0x30,
// m_SecondArrowTrace +0x54, ArrowTrace_ +0x78. BN void; legacy void kept.
void HudArrow::NextArrowTrace(){
    if (this->S86_2_1[0].ArrowTrace_ == &this->S86_2_1[0].m_ArrowTrace)
        this->S86_2_1[0].ArrowTrace_ = &this->S86_2_1[0].m_SecondArrowTrace;
    else
        this->S86_2_1[0].ArrowTrace_ = &this->S86_2_1[0].m_ArrowTrace;
}

// IDA 0x4C8650 / BN: iterate 17 entries with stride 0x7C; return the first
// with !AreBothArrowTracesUsed && Gang == arg2 && isSelect == arg3, else 0.
// Port cross-check: Gang_ +0x28, isSelect +0x20, sizeof(S86_2_1) == 0x7C.
// IDA pointer return is preserved as int; no RE call sites.
int HudArrow::FindByType(Gang* pGang, void* type){
    for (int i = 0; i < 17; ++i) {
        HudArrow* entry = (HudArrow*)((char*)this + i * 0x7C);
        if (!entry->AreBothArrowTracesUsed()
            && entry->S86_2_1[0].Gang_ == pGang
            && (void*)entry->S86_2_1[0].isSelect == type)
            return (int)entry;
    }
    return 0;
}
