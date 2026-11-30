#include "HudElement.h"


    // 0x0044CB80


int HudElement::CheckPedCondition(void){
        return 0;
    }


// IDA 0x476AA0 / BN disasm: byte [ecx+0x29] = 1.
// Port cross-check: HudElement.field_29 at +0x29. No RE call sites.
void HudElement::SetActive(){
    *(unsigned char*)((char*)this + 0x29) = 1;
}

// IDA 0x476AB0 / BN disasm: byte [ecx+0x29] = 0.
// Port cross-check: HudElement.field_29 at +0x29. No RE call sites.
void HudElement::SetInactive(){
    *(unsigned char*)((char*)this + 0x29) = 0;
}


// IDA 0x476B00 / BN disasm: dword [ecx+0x10] = arg2; return arg2.
// Port cross-check: HudElement.field_10 at +0x10. Legacy no-arg stub kept.
int HudElement::SetColor(int color){
    *(int*)((char*)this + 0x10) = color;
    return color;
}
