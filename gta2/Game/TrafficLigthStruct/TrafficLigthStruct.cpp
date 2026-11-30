#include "TrafficLigthStruct.h"
TrafficLigthStruct* gTrafficLigthStruct;

    // 0x00434960


// IDA 0x434960 / BN: return Phase == TRAFFIC_PHASE_PEDS_CROSSING; no RE call sites.
int TrafficLigthStruct::IsPedCrossingPhase(void){
        return this->Phase == TRAFFIC_PHASE_PEDS_CROSSING;
    }


// IDA 0x482D20 / BN: return Phase == TRAFFIC_PHASE_HORIZONTAL_GREEN; no RE call sites.
bool TrafficLigthStruct::TrafficLigthStructIsAmber(void){
        return this->Phase == TRAFFIC_PHASE_HORIZONTAL_GREEN;
    }


// IDA 0x482D10 / BN: return Phase == TRAFFIC_PHASE_VERTICAL_GREEN; no RE call sites.
bool TrafficLigthStruct::TrafficLigthStructIsRed(void){
        return this->Phase == TRAFFIC_PHASE_VERTICAL_GREEN;
    }


    // 0x004C4B00


int TrafficLigthStruct::RegisterCars(void){
        return 0;
    }

void TrafficLigthStruct::Update(void){}
