#include "PickupInfo.h"


    // 0x00447350


int PickupInfo::AllocateSprite(void){
        return 0;
    }


    // 0x00447360


int PickupInfo::FreeSprite(void){
        return 0;
    }

// IDA 0x4468A0 (S54::Reset) / BN: dword [ecx] = 0.
// Port cross-check: PickupInfo.SpriteS1_ at +0; no RE instances/call sites.
void PickupInfo::ResetFreeList(){
        *(int*)this = 0;
    }
