#include "SpriteInfo.h"
SpriteInfo* gSpriteInfo;
SpriteInfo::SpriteInfo() {

}

    // 0x004768C0


int SpriteInfo::DisableObject(void){
        return 0;
    }

// IDA 0x4768C0 / BN disasm + port MissionObjective.gap4 (+4), stride 0x18.
// No RE call sites; IDA int return (3 * index) preserved.
int SpriteInfo::DisableObject(unsigned char index, int value){
    *(int*)((char*)this + (unsigned int)index * 0x18 + 0x14) = value;
    return (int)index * 3;
}


    // 0x00476930


void SpriteInfo::InitAndSetField(int param_2){

    }


    // 0x00476950


// IDA 0x476950 / BN disasm: *this (+0) = param_2; return param_2.
// No RE call sites; port void signature preserved (return value unused).
void SpriteInfo::SetValue(int param_2){
    *(int*)this = param_2;
}


    // 0x004C4FE0


int SpriteInfo::UseObject(void){
        return 0;
    }

void SpriteInfo::Reset(void){}
