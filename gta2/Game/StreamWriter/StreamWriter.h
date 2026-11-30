
#ifndef __STREAMWRITER_H_
#define __STREAMWRITER_H_


class StreamWriter{
    public:

    // 0x00461590 void __thiscall
    void AppendString(int param_1);  // (gm) old: Allocate -> AppendString (body: ignores strings)
    // 0x004615B0 void __thiscall
    void WriteTimestampDivider(void);
    // 0x004D4ECA void __thiscall
    void FlushAndCheckErrors(void);
    // 0x00461500 IDA/BN: callback(this); return this. BN disasm proves one stack
    // argument (retn 4; call dword [esp+0xC]); IDA supplies the typed callback.
    // No fields/layout touched; pointer return preserved; no RE call sites.
    void* InvokeCallback(void (__cdecl* callback)(void*));
};

#endif // !__STREAMWRITER_H_