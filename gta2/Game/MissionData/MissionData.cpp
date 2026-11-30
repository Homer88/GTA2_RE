#include "MissionData.h"

// IDA 0x44AF70 / BN + port S39: 16-bit sentinel -1 at +4 (RE field_10).
void MissionData::Reset(void){
    this->field_10 = 0xFFFFu;
}



    // 0x0044AFE0


// IDA 0x44AFE0 / BN: Reset() on 48 S39 entries with stride 0x14.
int MissionData::ResetAll(void){
    for (int i = 0; i < 48; ++i) {
        *(unsigned short*)((char*)this + i * 0x14 + 4) = 0xFFFFu;
    }
    return 0;
}
