#include "GUI.h"

// TODO: заглушка - реализовать (объявлен в GUI.h)
GUI::GUI()
{
}

    // 0x004C5FD0


// IDA 0x4C5FD0 / BN disasm: mov byte [ecx], 0.
// Port cross-check: GUI.Interface at +0; RE field Element is the same byte.
// IDA void; legacy int return preserved. No RE call sites.
int GUI::SetInteface(void){
    this->Element = 0;
    return 0;
}
