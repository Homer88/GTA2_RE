#include "BrakeInfo.h"


    // 0x004B8FB0


void BrakeInfo::Clear(void) {  // (gm) старый: Destroy -> Clear

    }


    // 0x004B8FD0


// IDA 0x4B8FD0 / BN disasm (mov eax, [ecx+4]) + port S124.Game_ (+4).
// No RE call sites; raw confirmed offset avoids resizing the live object.
int BrakeInfo::GetS125(void){
    return *(int*)((char*)this + 4);
}


    // 0x004B8FE0


int BrakeInfo::Allocate(void){
        return 0;
    }


    // 0x004B9000


int BrakeInfo::Release(void){
        return 0;
    }


    // 0x004B9050


int BrakeInfo::RemoveExpired(void){
        return 0;
    }


    // 0x004B90E0


int BrakeInfo::CallMethod(void){
        return 0;
    }
