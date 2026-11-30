#include "CarModel.h"


    // 0x004C4B40


// IDA 0x4C4B40 / BN disasm + port RenderManager.field_2EE0 (+0x2EE0),
// S20_01 stride 0xC, count 1000. No RE call sites; raw confirmed offsets.
int CarModel::AllocateTurret(void){
    unsigned int index = *(unsigned int*)((char*)this + 0x2EE0);
    if (index >= 0x3E8)
        return 0;
    *(unsigned int*)((char*)this + 0x2EE0) = index + 1;
    return (int)((char*)this + index * 0xC);
}


    // 0x004C4B70


// IDA 0x4C4B70 / BN disasm + port RenderManager.field_2EE0 (+0x2EE0).
// IDA void preserved as legacy int return.
int CarModel::ClearFlag(void){
    *(int*)((char*)this + 0x2EE0) = 0;
    return 0;
}


    // 0x004C4DA0


int CarModel::S21(void){
        return 0;
    }
