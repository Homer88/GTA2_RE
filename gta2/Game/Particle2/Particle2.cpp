#include "Particle2.h"


    // 0x00474FA0


// IDA 0x474FA0 (S29::Particle) / BN disasm: dword [ecx+0] = 0,
// byte [ecx+4] = 0, return this. No port S29 struct; raw confirmed offsets.
int Particle2::Particle(void){
    *(int*)this = 0;
    *(char*)((char*)this + 4) = 0;
    return (int)this;
}


    // 0x00476DC0


int Particle2::S29_DEs(void){
        return 0;
    }
