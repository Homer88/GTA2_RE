#include "Controller.h"

// IDA 0x433120 / BN + port S85: head = head->NextElement (+4), return old head.
void* Controller::ControllerListRemoveFront(void){
    void* pResult = this->FirstElement;
    this->FirstElement = *(void**)((char*)pResult + 4);
    return pResult;
}



    // 0x00433120 legacy int wrapper; delegates to confirmed ControllerListRemoveFront.


// Legacy int wrapper over the IDA/BN/port-confirmed ControllerListRemoveFront.
int Controller::ListRemoveFront(void){
    return (int)this->ControllerListRemoveFront();
}
