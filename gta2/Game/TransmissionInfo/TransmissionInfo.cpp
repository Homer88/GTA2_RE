#include "TransmissionInfo.h"
TransmissionInfo* gTransmissionInfo;

// IDA 0x4B8D60 / BN: ++Arr_element, wrap to 9 when > 0xD, return it.
short TransmissionInfo::TransmissionInfoShiftUp(void){
        if (++this->Arr_element > 0xD)
            this->Arr_element = 9;
        return this->Arr_element;
    }

    // 0x004B91E0


int TransmissionInfo::Reset(void){
        return 0;
    }


    // 0x004B91F0


int TransmissionInfo::AddScore(void){
        return 0;
    }


    // 0x004B9260


int TransmissionInfo::UpdateBrakes(void){
        return 0;
    }


    // 0x004B94B0


void TransmissionInfo::ValidateSpawnPoints(void){

    }
void TransmissionInfo::UpdateAll(void){}
