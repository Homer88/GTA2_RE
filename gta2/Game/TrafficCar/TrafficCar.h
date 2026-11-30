
#ifndef __TRAFFICCAR_H_
#define __TRAFFICCAR_H_


class TrafficCar{
    public:

    // IDA S162 / BN / port: 0x2C-byte TrafficCar entry; all fields below
    // are confirmed by TrafficCarInit 0x41D8A0 and port S162.
    int field_0 = 0;                 // +0
    unsigned short field_4 = 0;      // +4 (IDA -1 / 0xFFFF)
    char field_6 = 0;                // +6
    char field_7 = 0;                // +7
    int field_8 = 0;                 // +8
    int field_C = 0;                 // +0xC
    unsigned short field_10 = 0;     // +0x10 (IDA -1 / 0xFFFF)
    unsigned short field_12 = 0;     // +0x12 (IDA -2 / 0xFFFE)
    int field_14 = 0;                // +0x14
    int field_18 = 0;                // +0x18
    int field_1C = 0;                // +0x1C
    int field_20 = 0;                // +0x20
    char field_24 = 0;               // +0x24
    char field_25 = 0;               // +0x25
    char field_26 = 0;               // +0x26
    char field_27 = 0;               // +0x27
    unsigned short field_28 = 0;     // +0x28
    char field_2A = 0;               // +0x2A
    char field_2B = 0;               // +0x2B

    // 0x0041D800
    int gci_load_file(void);
    // 0x0041D8A0
    int Init(void);
    // 0x0041D8F0 IDA/BN: thunk `jmp TrafficCar::TrafficCarInit`; int -> int.
    // Delegates to the already RE-confirmed Init(); no RE call sites.
    int TrafficCarInit_0041D8F0(void);
    // 0x0041D900 void __thiscall
    void ClearField2B(void);  // (gm) старый: ResetFlag -> ClearField2B


// ==== импорт имён из gm ====
    // 3 функций
    // 0x0041D910: TrafficCar::PoolDestructor
    void PoolDestructor();
    // 0x0041D950: TrafficCar::FindFreeSlot
    void FindFreeSlot();
    // 0x0041D980: TrafficCar::Deploy
    void Deploy();
};
static_assert(sizeof(TrafficCar) == 0x2C, "TrafficCar (S162) layout must match IDA/BN/port");
#endif // !__TRAFFICCAR_H_