#include "PedModel.h"


    // 0x004C4B80


int PedModel::Push(void){
        return 0;
    }

// IDA 0x4C4B80 / BN disasm + port CameraManager::CameraManager_ (+0xFA0).
// IDA class name CameraManager, BN PedModel::CameraManager; full proof agrees.
// No RE call sites; raw confirmed offset avoids the 0xFA4-byte skeleton.
int PedModel::Push(int Value){
    char* stack = *(char**)((char*)this + 0xFA0);
    *(int*)stack = Value;
    char* next = stack + 4;
    *(char**)((char*)this + 0xFA0) = next;
    return (int)next;
}


    // 0x004C4BA0


// IDA 0x4C4BA0 / BN disasm + port CameraManager::CameraManager_ (+0xFA0).
int PedModel::Pop(void){
    char* stack = *(char**)((char*)this + 0xFA0) - 4;
    *(char**)((char*)this + 0xFA0) = stack;
    return *(int*)stack;
}


    // 0x004C4BC0


// IDA 0x4C4BC0 / BN disasm + port CameraManager::CameraManager_ (+0xFA0).
// IDA bool; legacy int return preserved.
int PedModel::IsEmpty(void){
    return *(char**)((char*)this + 0xFA0) == (char*)this;
}
