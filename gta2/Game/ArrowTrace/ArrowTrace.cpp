#include "ArrowTrace.h"


    // 0x004767F0


int ArrowTrace::GetParam(void){
        return 0;
    }

// IDA 0x4767F0 / BN + port: m_nType=3, field_4=a2. No RE call sites.
void ArrowTrace::GetParam(int a2){
        this->m_nType = 3;
        this->field_4 = a2;
    }


    // 0x00476810


int ArrowTrace::ResetParam(void){
        return 0;
    }

// IDA 0x476810 / BN + port: m_nType=4, field_8=a2. No RE call sites.
void ArrowTrace::ResetParam(int a2){
        this->m_nType = 4;
        this->field_8 = a2;
    }


    // 0x004820A0


int ArrowTrace::SetPlayer(void){
        return 0;
    }

// IDA 0x4820A0 / BN + port: m_nType=6, CurrentPlayer=a2. No RE call sites.
void ArrowTrace::SetPlayer(Player* a2){
        this->m_nType = 6;
        this->CurrentPlayer = a2;
    }


    // 0x004C6F20


// IDA 0x476830 / BN + port: m_nType = 0. No RE call sites.
void ArrowTrace::SetnType(void){
        this->m_nType = 0;
    }

// IDA names the same 0x476830 body `ArrowTrace::Reset`; port m_nType +0x10.
// Delegate to the already proven SetnType, no layout/signature change.
void ArrowTrace::Reset(){
    this->SetnType();
}

// IDA 0x4C6F20 / BN: return m_nType == 0; no RE call sites.
int ArrowTrace::SetDefaultType(void){
        return this->m_nType == 0;
    }


// IDA 0x4C6F30 / BN: return CurrentPlayer; no RE call sites.
class Player* ArrowTrace::GetCurrentPlayer(void){
        return this->CurrentPlayer;
    }
