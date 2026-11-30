#include "ScriptThread.h"
ScriptThread* gScriptThread;

    // 0x00420F10


int ScriptThread::GetPedID(void){
        return 0;
    }

// IDA 0x420F10: int __thiscall GetPedID(ScriptThread *this, unsigned __int8 a2)
// { return this->field[0].field_0[2 * a2]; }
// BN: mov eax,[esp+4]; and eax,0xff; mov eax,[ecx+eax*8]; retn 4.
// Port: ScriptThread.field[0].field_0 is int[255]; index 2*id => byte offset 8*id.
// Legacy no-arg stub retained; no RE call sites.
int ScriptThread::GetPedID(unsigned char id){
    return *(int*)((char*)this + ((id & 0xFF) * 8));
}


    // 0x0045AA70


int ScriptThread::S37(void){
        return 0;
    }


    // 0x0045AA90


int ScriptThread::S53(void){
        return 0;
    }


    // 0x0045AAD0


int ScriptThread::S81(void){
        return 0;
    }


    // 0x004B98D0


int ScriptThread::SetPedID(void){
        return 0;
    }

// IDA 0x4B98D0: unsigned __int8 __thiscall ScriptThread::SetPedID(ScriptThread *this, int a2)
// { result = 1; for (i = &field[0].field_0[2]; *i || *((_BYTE*)i + 4); i += 2)
//     { if (++result == 0xFF) return 0; }
//   field[0].field_0[2 * result] = a2; return result; }
// BN: lea edx,[ecx+8]; cmp dword [edx],0; test byte [edx+4]; add edx,8;
// inc al; cmp al,0xff; mov dword [ecx+edx*8],esi (found).
// Port: ScriptThread.field[0].field_0 is int[255]; slot start byte +8.
// IDA unsigned char return kept as legacy int; no-arg stub retained; no RE call sites.
int ScriptThread::SetPedID(int a2){
    unsigned char result = 1;
    char* slot = (char*)this + 8;
    while (*(int*)slot != 0 || *(unsigned char*)(slot + 4) != 0) {
        if (++result == 0xFF) return 0;
        slot += 8;
    }
    *(int*)((char*)this + result * 8) = a2;
    return result;
}


    // 0x004B9980


int ScriptThread::FreeScriptThread(void){
        return 0;
    }

// IDA 0x4B9920 (folded into EventHandler::SetOwnerID): _BYTE *__thiscall
// { ++unk_66FB0C->field[0].field_0[2 * a2 + 1]; return &that byte; }
// BN: mov eax,[esp+4]; and eax,0xff; lea eax,[ecx+eax*8+4]; inc byte [eax]; retn 4.
// Port cross-check: ScriptThread.field[0].field_0 is int[255]; its LOBYTE at
// byte offset 8*id+4 is field_0[2*id+1]. IDA pointer return kept as int.
// No RE call sites.
int ScriptThread::ScriptThreadIncreasePedIDCount(unsigned char id){
    unsigned char* p = (unsigned char*)this + ((id & 0xFF) * 8 + 4);
    ++*p;
    return (int)p;
}
