
#ifndef __ENGINESTRUCT_H_
#define __ENGINESTRUCT_H_


class EngineStruct{
    public:

    // IDA/BN/port: confirmed prefix only; ElementNext is at +0.
    // RE has no live EngineStruct instances/call sites; additive only.
    EngineStruct* ElementNext = nullptr;

    // 0x004210C0 IDA/BN/port: void EngineStructInit(void); ElementNext = 0.
    void EngineStructInit(void);
    // 0x004210C0 legacy int wrapper; delegates to confirmed EngineStructInit.
    int Init(void);
};

#endif // !__ENGINESTRUCT_H_