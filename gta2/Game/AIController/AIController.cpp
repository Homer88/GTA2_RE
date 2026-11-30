#include "AIController.h"


    // 0x004035B0


int AIController::Int(void){
        return 0;
    }


    // 0x004038E0


int AIController::Initialize(void){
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
int AIController::IsGroupInVehicle(void){
        return reinterpret_cast<int>(this->pPed);
    }


    // 0x004AEE70


int AIController::PolicePlaceRoadblock(void){
        return 0;
    }


    // 0x004C4A30


int AIController::TrafficLigthStructAddCarToPhase(void){
        return 0;
    }
