#include "StreamWriter.h"


    // 0x00461590


void StreamWriter::AppendString(int param_1){

    }


    // 0x004615B0


void StreamWriter::WriteTimestampDivider(void){

    }


    // 0x004D4ECA


void StreamWriter::FlushAndCheckErrors(void){

    }

    // 0x00461500


// IDA 0x461500: void *__thiscall sub_461500(void *this, void (__cdecl *a2)(void *))
// { a2(this); return this; }.
// BN: push esi; mov esi,ecx; push esi; call dword [esp+0xC {arg_4}]; add esp,4;
// mov eax,esi; retn 4. The BN decompiler hides the callback argument, but the
// disassembly proves it; IDA's typed callback signature is authoritative.
// Pure delegation with no field access, layout change, or RE call sites.
void* StreamWriter::InvokeCallback(void (__cdecl* callback)(void*)){
    callback(this);
    return this;
}
