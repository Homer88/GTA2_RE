#include "EngineStruct.h"

// IDA 0x4210C0 / BN + port: ElementNext (+0) = 0. No RE call sites.
void EngineStruct::EngineStructInit(void){
    this->ElementNext = nullptr;
}



    // 0x004210C0 legacy int wrapper; delegates to confirmed EngineStructInit.


// Legacy int wrapper over the IDA/BN/port-confirmed EngineStructInit.
int EngineStruct::Init(void){
    this->EngineStructInit();
    return 0;
}
