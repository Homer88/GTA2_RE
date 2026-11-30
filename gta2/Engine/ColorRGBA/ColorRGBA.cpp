#include "ColorRGBA.h"

// IDA 0x425570 / BN + port: head = head->NextElement, return old head.
ColorRGBA::Trailer* ColorRGBA::ListRemoveFrontTrailer(void){
    Trailer* pResult = this->FirstElement;
    this->FirstElement = this->FirstElement->NextElement;
    return pResult;
}

// IDA 0x425580 / BN + port: node->NextElement = head; head = node; return node.
int ColorRGBA::ListAddFront(Trailer* pNode){
    pNode->NextElement = this->FirstElement;
    this->FirstElement = pNode;
    return (int)pNode;
}



    // 0x00425570 legacy int wrapper; delegates to confirmed ListRemoveFrontTrailer.


// Legacy int wrapper over the IDA/BN/port-confirmed ListRemoveFrontTrailer.
int ColorRGBA::ListRemoveFront(void){
    return (int)this->ListRemoveFrontTrailer();
}


    // 0x00425580


int ColorRGBA::ListAddFront(void){
        return 0;
    }
