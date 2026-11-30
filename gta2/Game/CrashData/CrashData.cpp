#include "CrashData.h"
CrashData* gCrashData;

    // 0x0044C870


int CrashData::IsCarInvolved(void){
        return 0;
    }


    // 0x004769E0


void CrashData::SetTarget3(int param_2,int param_3){

    }


    // 0x00476A00


void CrashData::SetSecondary(int param_2){

    }


    // 0x00476A10


void CrashData::SetField24(int param_1,int param_2){

    }


    // 0x00476A20


void CrashData::SetTextPos(int param_1,int param_2){

    }


    // 0x00476A30


void CrashData::DrawText(void){

    }


    // 0x00476A60


void CrashData::UpdateBoth(void){

    }


    // 0x00476A90


// IDA 0x476A90 (HudElement::GetValue) / BN disasm: dword [ecx+0x20].
// Port cross-check: S119.field_20 and HudElement.field_20 both at +0x20.
// No RE call sites; int return matches port.
int CrashData::GetValue(void){
    return *(int*)((char*)this + 0x20);
}

// IDA 0x476AC0: return this->field_C == 3.
// BN: cmp dword [ecx+0xC], 3; sete al; retn.
// Port cross-check: S119.field_C at +0xC. RE keeps the field inside the additive
// skeleton pad; this is a proof-backed raw read with no layout change.
// bool return preserved; no RE call sites.
bool CrashData::IsMissionStateActive(void){
    return *(int*)((char*)this + 0x0C) == 3;
}


    // 0x00476AA0


void CrashData::SetActiveFlag(void){

    }


    // 0x00476AB0


void CrashData::SetInactive(void){

    }


    // 0x00476AD0


// IDA 0x476AD0 / BN disasm: byte [ecx+0x3F] = 1.
// Port cross-check: S119.field_3F at +0x3F. IDA void; int return preserved.
int CrashData::SetActive(void){
    *(unsigned char*)((char*)this + 0x3F) = 1;
    return 0;
}


    // 0x004895E0


void CrashData::ResetBuffer8(int arg0){

    }


    // 0x004895F0


// IDA 0x4895F0 / BN disasm: byte [ecx+0x2C] = 0.
// Port cross-check: S119.Player at +0x2C; write is intentionally one byte.
void CrashData::ResetBufferState(void){
    *(unsigned char*)((char*)this + 0x2C) = 0;
}


    // 0x00489680


int CrashData::ProcessCrash(void){
        return 0;
    }


    // 0x00489B10


void CrashData::ParkVehicleUpdate(int param_1){

    }


    // 0x00489BC0


int CrashData::AddCrash(void){
        return 0;
    }


    // 0x00493540


int CrashData::IsCarEqual(void){
        return 0;
    }

// IDA 0x493540 / BN/port: return a2 == Car_; no RE call sites.
int CrashData::IsCarEqual(class Car* a2){
        return a2 == this->Car_;
    }

// IDA 0x476A20 / BN: word [ecx+0x1C] = word [ecx+0x1E] = value.
// Port cross-check: S119.field_1C at +0x1C (both halves). Legacy 2-arg SetTextPos kept.
int CrashData::SetCrashBounds(short value){
    *(short*)((char*)this + 0x1C) = value;
    *(short*)((char*)this + 0x1E) = value;
    return value;
}
