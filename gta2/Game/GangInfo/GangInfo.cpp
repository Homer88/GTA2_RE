#include "GangInfo.h"
GangInfo* gGangInfo;
#include "../MissionData/MissionData.h"

    // 0x004BA020
GangInfo::GangInfo() {
    this->Init();
}
void GangInfo::Init() {

}
// IDA 0x4BA020 / BN + port: SpriteS3::S39_Arr48[2].SpriteS3 (+0x2C) = 0.
// IDA calls this on SpriteS3 (see SpriteS3::Init); RE GangInfo has no live
// call sites, so only the confirmed local write is reproduced.
int GangInfo::Reset(void){
    *(int*)((char*)this + 0x2C) = 0;
    return 0;
}
