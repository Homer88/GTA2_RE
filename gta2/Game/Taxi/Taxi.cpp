#include "Taxi.h"
Taxi* gTaxi;

// IDA 0x434970 / BN + port: return m_pHead == nullptr. No RE call sites.
bool Taxi::TaxiIsEmpty(void){
    return this->m_pHead == nullptr;
}

// IDA 0x4C0980 / BN + port: m_pHead = nullptr. No RE call sites.
void Taxi::TaxiReset(void){
    this->m_pHead = nullptr;
}

// IDA 0x4C09B0 / BN + port: Reset then return this. No RE call sites.
Taxi* Taxi::TaxiInit(void){
    this->TaxiReset();
    return this;
}

    // 0x004330A0


int Taxi::FindClosestCar(void){
        return 0;
    }


    // 0x00433160


int Taxi::Clear(void){
        return 0;
    }


    // 0x00434970


// Legacy int wrapper over the IDA/BN/port-confirmed TaxiIsEmpty.
int Taxi::IsEmpty(void){
    return TaxiIsEmpty() ? 1 : 0;
}


    // 0x004C0980


// Legacy int wrapper over the IDA/BN/port-confirmed TaxiReset.
int Taxi::Reset(void){
    TaxiReset();
    return 0;
}


    // 0x004C09B0


// Legacy int wrapper over the IDA/BN/port-confirmed TaxiInit; pointer return kept as int.
int Taxi::Init(void){
    return (int)TaxiInit();
}
