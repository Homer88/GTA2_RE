#include "AIController.h"


    // 0x004035B0


// IDA 0x4035B0: int __thiscall S169::Int(S169 *this)
// BN AIController::S169::Int: zeroes result; sets field_40(+0x40)=0,
// field_38(+0x38)=2, field_30(+0x30)=0, field_36(+0x36)=0, Ped(+0x2C)=0,
// Ped1[0] byte0=1 byte1=0, Index(+0x34)=0, field_35(+0x35)=0,
// memset Ped_Arr9(+0x4) 9 dwords. Port S169 layout matches AIController 0x44.
// Raw writes inside accepted skeleton; no layout change; no RE call sites.
AIController* AIController::Int(void){
    AIController*  pAIController = this;
    pAIController->field_40 = 0;
    pAIController->field_38 = 2;
    pAIController->field_30 = 0;
    pAIController->field_36 = 0;
    pAIController->pPed = 0;
    pAIController->field_0 = 1;
    pAIController->field_1 = 0;
    pAIController->Index = 0;
    pAIController->field_35 = 0;
    for (int i = 0; i < 9; ++i) 
        pAIController ->PedArray[i] = 0;
    return 0;
}


// IDA 0x4038C0: int __thiscall sub_4038C0(S801 *this) { S169::Int((S169*)this); return v1; }
// BN: AIController::AIController; mov edx,ecx; call AIController::S169::Int; mov eax,edx; retn.
// Ctor-equivalent init; returns this as int for ABI compatibility; no RE call sites.
AIController* AIController::AIControllerCtor(void){
    this->Int();
    return this;
}

// IDA 0x4038E0: void __thiscall S169::Initialize(S169 *this) { LOBYTE(this->field_40)=1; }
// BN: AIController::S169::Initialize; mov byte [ecx+0x40],1; retn.
// Raw write inside accepted AIController/S169 0x44 skeleton; no RE call sites.
int AIController::Initialize(void){
    this->field_40 = 1;
    return 0;
}


    // 0x00404400


int AIController::AssignPed(void){
        return 0;
    }


    // 0x004045D0


int AIController::Update(void){
        return 0;
    }


    // 0x004046F0


int AIController::ProcessPed(void){
        return 0;
    }


    // 0x00405760


int AIController::ExecuteAction(void){
        return 0;
    }


    // 0x00433360 (legacy no-arg overload)


int AIController::SetIndexPed(void){
        return 0;
    }

// IDA 0x433360 / BN/port: write S169::field_36 and S169::Index.
void AIController::SetIndexPed(char ListSize){
        this->field_36 = ListSize;
        this->Index = static_cast<unsigned char>(ListSize);
    }


    // 0x00433370


// IDA 0x433370 / BN/port: return pPed. RE keeps int return type (same EAX bits).
Ped* AIController::IsGroupInVehicle(void){
        return this->pPed;
    }


    // 0x004AEE70


int AIController::PolicePlaceRoadblock(void){
        return 0;
    }


    // 0x004C4A30


int AIController::TrafficLigthStructAddCarToPhase(void){
        return 0;
    }
