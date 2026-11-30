#include "PowerUp.h"






    // 0x00447370


// IDA 0x447370 / BN + port struct PowerUp: head = head->field_8 (+8).
int PowerUp::GetNext(void){
    int result = this->field_0;
    this->field_0 = ((PowerUp*)this->field_0)->field_8;
    return result;
}
