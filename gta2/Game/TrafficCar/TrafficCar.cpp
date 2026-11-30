#include "TrafficCar.h"


    // 0x0041D800


int TrafficCar::gci_load_file(void){
        return 0;
    }


    // 0x0041D8A0


// IDA 0x41D8A0 / BN + port S162: full field init (IDA int return preserved).
int TrafficCar::Init(void){
    this->field_0 = 0;
    this->field_4 = 0xFFFFu;
    this->field_8 = 87;
    this->field_C = 51;
    this->field_10 = 0xFFFFu;
    this->field_12 = 0xFFFEu;
    this->field_14 = 0;
    this->field_18 = 87;
    this->field_1C = 0;
    this->field_20 = 0;
    this->field_24 = 0;
    this->field_25 = 0;
    this->field_26 = 0;
    this->field_28 = 0;
    this->field_2A = 0;
    this->field_2B = 0;
    return 0;
}


    // 0x0041D900


// IDA 0x41D900 / BN + port S162: field_2B (+0x2B) = 0.
void TrafficCar::ClearField2B(void){
    this->field_2B = 0;
}

// IDA 0x41D8F0 / BN: thunk `jmp TrafficCar::TrafficCarInit`; IDA int -> int.
// Reuses the already proven Init(); no layout/signature change. No RE call sites.
int TrafficCar::TrafficCarInit_0041D8F0(void){
    return this->Init();
}
