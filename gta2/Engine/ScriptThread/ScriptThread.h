
#ifndef __SCRIPTTHREAD_H_
#define __SCRIPTTHREAD_H_


class ScriptThread{
    public:

    // 0x00420F10
    int GetPedID(void);
    // 0x00420F10 IDA/BN/port: int GetPedID(ScriptThread*, unsigned char id)
    // returns field[0].field_0[2*id] (BN dword [ecx + (id&0xff)*8]).
    int GetPedID(unsigned char id);
    // 0x0045AA70
    int S37(void);
    // 0x0045AA90
    int S53(void);
    // 0x0045AAD0
    int S81(void);
    // 0x004B98D0
    int SetPedID(void);
    // 0x004B98D0 IDA/BN/port: unsigned char SetPedID(ScriptThread*, int)
    // scans field[0].field_0 slots (dword + LOBYTE) from index 2 and stores a2
    // in the first free field_0[2*result]; returns result or 0 when full.
    int SetPedID(int a2);
    // 0x004B9980
    int FreeScriptThread(void);
    // 0x004B9920 IDA/BN/port: increments LOBYTE(field[0].field_0[2*id+1])
    // (BN byte offset id*8+4) and returns its address. IDA pointer kept as int.
    int ScriptThreadIncreasePedIDCount(unsigned char id);
};
extern ScriptThread* gScriptThread;

#endif // !__SCRIPTTHREAD_H_