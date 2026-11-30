#include "SpriteS4.h"
SpriteS4* gSpriteS4;

    // 0x004BDCB0
SpriteS4::SpriteS4() {

}

int SpriteS4::S39(void){
        return 0;
    }


    // 0x004BDCD0


int SpriteS4::S45_dest(void){
        return 0;
    }


    // 0x004BEC40


// IDA 0x4BEC40 / BN disasm + port SpriteS4.dat (+0).
// No RE call sites; IDA void preserved as legacy int return.
int SpriteS4::SetNext(void){
    int dat = *(int*)this;
    *(int*)this = *(int*)(dat + 4);
    return 0;
}


    // 0x004BEE30


int SpriteS4::SpriteS4Alloc(void){
        return 0;
    }
