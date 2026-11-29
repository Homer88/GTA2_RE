#include "General.h"

General* gGeneral;
    // 0x0041CFE0
General::General(){
    this->Cycle = 0;
    this->RandomNumber = 0;
}

// 0x0041CFE0 IDA/BN General::GetCycle: return Cycle. RE field-name impl.
int General::GetCycle(void){
        return this->Cycle;
    }


    // 0x0044AA90


int General::PrintCycle(void){
        return 0;
    }


    // 0x0044AB80


int General::MapPedTypeToCategory(void){
        return 0;
    }


    // 0x0045A970


int General::cPlayer(void){
        return 0;
    }


    // 0x0045F9E0


int General::GetRandomNumber(void){
	// 0x0045F9E0 IDA/BN: return this->field_4; RE field name: RandomNumber.
	return (int)this->RandomNumber;
}

void General::Update(void){}
