#include "Viewport.h"


    // 0x00474F90


// IDA 0x474F90 (S34::ViewportReset) / BN disasm + port Viewport:
// Data1 (+0) int, Data2 (+4) short, NextElement (+8) pointer.
// No RE call sites; raw confirmed offsets avoid changing the live layout.
int Viewport::Reset(void){
    *(int*)((char*)this + 0) = 0;
    *(short*)((char*)this + 4) = 0;
    *(void**)((char*)this + 8) = 0;
    return 0;
}
