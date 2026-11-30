#include "JuncIds.h"
JuncIds* gJuncIds;

    // 0x0040C690


int JuncIds::Init(void){
        return 0;
    }


    // 0x0040CB60


int JuncIds::ClearJunctionId(void){
        return 0;
    }


// IDA 0x40CB60 / BN disasm: word [this+0x2218 + 512*JuncIdx] = 0;
// if (word [this+0] > 0) --word [this+0].
// Port cross-check: JuncIds.Arr_0x6400 at +0x2218 (stride 0x200), Count at +0.
// Legacy no-arg stub preserved; IDA void, RE int return preserved. No RE call sites.
int JuncIds::ClearJunctionId(short JuncIdx){
    *(short*)((char*)this + 0x2218 + (JuncIdx * 512)) = 0;
    short count = *(short*)this;
    if (count > 0)
        *(short*)this = count - 1;
    return 0;
}


    // 0x0040CD70


int JuncIds::PrintJunctions(void){
        return 0;
    }


    // 0x0040D120


int JuncIds::Display(void){
        return 0;
    }


    // 0x0040D250


int JuncIds::Load(void){
        return 0;
    }


    // 0x0040E030


int JuncIds::FindJunction(void){
        return 0;
    }


    // 0x0044B970


int JuncIds::S19(void){
        return 0;
    }

// IDA 0x40CE10 / BN: &Arr_316_Data16[a2] = this + 8 + a2*0x10 (port Data16 = 0x10).
// No layout change or RE call sites; IDA pointer is returned as int.
int JuncIds::GetData16(unsigned short a2){
        return (int)((unsigned char*)this + 8 + ((int)a2 * 0x10));
    }
