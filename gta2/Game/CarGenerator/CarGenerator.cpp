#include "CarGenerator.h"

// IDA 0x45AFF0 / BN + port S167: field_0 = -1. No RE call sites.
void CarGenerator::CarGeneratorReset(void){
    this->field_0 = -1;
}

// IDA 0x45B000 / BN + port S167: field_4 = 0. No RE call sites.
void CarGenerator::CarGeneratorResetTimer(void){
    this->field_4 = 0;
}


    // 0x0045AFD0


void CarGenerator::SetSpawnState(int param_1){

    }


    // 0x0045AFF0


// Legacy int wrapper over the IDA/BN/port-confirmed CarGeneratorReset.
int CarGenerator::Reset(void){
    CarGeneratorReset();
    return 0;
}


    // 0x0045B000


// Legacy int wrapper over the IDA/BN/port-confirmed CarGeneratorResetTimer.
int CarGenerator::ResetTimer(void){
    CarGeneratorResetTimer();
    return 0;
}


    // 0x004C70E0


void CarGenerator::ResetGeneratorState(void){

    }