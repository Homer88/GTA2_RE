#include "LinkedList.h"


    // 0x0041E1E0


int LinkedList::Init(void){
        return 0;
    }


    // 0x004A0290


int LinkedList::RenderArrows(void){
        return 0;
    }


    // 0x004A1BE0


int LinkedList::Reset(void){
        return 0;
    }


    // 0x004A1CF0


int LinkedList::S1_dop(void){
        return 0;
    }


    // 0x004B7D80


int LinkedList::SaveSlotAnimatedValueCheckAllCarsBonus(void){
        return 0;
    }


    // 0x004B7EB0


int LinkedList::SaveSlotAnimatedValueUpdatePedProfile(void){
        return 0;
    }

// IDA 0x433130 (S85::LinkNode) / BN: dword [node+4] = dword [this]; dword [this] = node.
// Port cross-check: S85.field0 at +0, node.NextElement at +4. No RE call sites.
void LinkedList::PushFront(void* node){
    *(void**)((char*)node + 4) = *(void**)this;
    *(void**)this = node;
}
