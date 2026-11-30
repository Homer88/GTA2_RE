#include "TimeCycle.h"


    // 0x00474E80


// IDA 0x474E80 / BN disasm + port S32 (12 bytes) and TrafficManager.FirstElement.
// Slot stride 0xC, limit 50; IDA pointer return preserved as int. No RE call sites.
int TimeCycle::FindFreeSlot(void){
    char* slot = (char*)this;
    for (int i = 0; i < 0x32; ++i, slot += 0xC) {
        if (*(int*)slot == 0)
            return (int)slot;
    }
    return 0;
}


    // 0x00474EA0


int TimeCycle::CreateCar(void){
        return 0;
    }


    // 0x00474ED0


int TimeCycle::QueueTimeChange(void){
        return 0;
    }


    // 0x00476BC0


int TimeCycle::ProcessCreatedObjects(void){
        return 0;
    }


    // 0x00476D20


int TimeCycle::CreatePed2(void){
        return 0;
    }
