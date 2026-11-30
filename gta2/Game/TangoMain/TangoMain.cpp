#include "TangoMain.h"
TangoMain* gTangoMain;

    // 0x00450BC0


int TangoMain::EndTango(void){
        return 0;
    }


    // 0x00450CA0


// IDA 0x450C30 / BN + port Tango/TangoMain: Tango_Arr[0] local fields only.
// No RE call sites; raw confirmed offsets avoid resizing the live object.
void TangoMain::TangoMainClearFields(void){
    *(void**)((char*)this + 0xC) = nullptr;
    *(int*)((char*)this + 8) = 0;
    *(void**)((char*)this + 4) = nullptr;
    *(void**)((char*)this + 0x1C) = nullptr;
}

// IDA 0x450CA0 / BN disasm (word [ecx+0x50]) + port TangoMain::field_50.
// No RE call sites; skeleton not added to avoid changing the live object.
int TangoMain::Reset(void){
    *(short*)((char*)this + 0x50) = 0;
    return 0;
}


    // 0x00450CD0


int TangoMain::UpdateTango(void){
        return 0;
    }


    // 0x00450F10


int TangoMain::RunAction(void){
        return 0;
    }


    // 0x00451510


int TangoMain::CanStartTango(void){
        return 0;
    }

void TangoMain::SetInitialState(void){}
