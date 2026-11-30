#include "Viewport.h"
#include "../Camera/Camera.h"


    // 0x00474F90


// IDA 0x474F90 (S34::ViewportReset) / BN disasm + port Viewport:
// Data1 (+0) int, Data2 (+4) short, NextElement (+8) pointer.
// No RE call sites; raw confirmed offsets avoid changing the live layout.
int Viewport::Reset(void){
    *(int*)((char*)this + 0) = 0;
    *(short*)((char*)this + 4) = 0;
    *(void**)((char*)this + 8) = 0;
    return 0;
}

// IDA 0x476E00: Viewport *__stdcall Viewport::ChainWithCamera(Viewport *pS34)
// { return Camera::ChainViewport(gCamera, pS34); }.
// BN: mov ecx, dword [gCamera]; jmp Camera::ChainViewport. BN's decompiler hides the
// stack argument because the tailcall preserves it; IDA's pS34 is authoritative.
// Delegates to the already RE-proven Camera::ChainViewport(void*) (port: Camera.FirstElement +0,
// Viewport.NextElement +8). Pointer return preserved; no RE call sites.
Viewport* Viewport::ChainWithCamera(Viewport* pViewport){
    return reinterpret_cast<Viewport*>(gCamera->ChainViewport(pViewport));
}
