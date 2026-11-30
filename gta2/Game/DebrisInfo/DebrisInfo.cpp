#include "DebrisInfo.h"
DebrisInfo *gDebrisInfo;

    // 0x004C5420


int DebrisInfo::NoOp(void){
        return 0;
    }


    // 0x004C5430


// IDA 0x4C5430 / BN/port: first slot with field_1E == 0, or 0 after 10 slots.
// IDA returns S110*; RE int signature is preserved with an explicit pointer cast.
int DebrisInfo::GetFreeSlot(void){
        for (int i = 0; i < 10; ++i) {
            if (this->S110[i][0x1E] == 0)
                return (int)&this->S110[i];
        }
        return 0;
    }

void DebrisInfo::Update(void){}
