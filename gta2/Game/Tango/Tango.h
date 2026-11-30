
#ifndef __TANGO_H_
#define __TANGO_H_

class Car;
class Ped;

class Tango{
    public:

    // IDA/BN/port struct Tango: 0x28 bytes. Port field names are authoritative;
    // IDA aliases: Tango=Tango_, Car=Car_, Ped=Ped_. RE has no live instances.
    int field = 0;                  // +0
    Tango* Tango_ = nullptr;        // +4 (IDA Tango)
    int Select = 0;                 // +8
    Car* TargetCar = nullptr;       // +0xC
    int field_10 = 0;               // +0x10
    unsigned char gap14[8] = {};    // +0x14..+0x1B
    Car* Car_ = nullptr;            // +0x1C (IDA Car)
    Ped* Ped_ = nullptr;            // +0x20 (IDA Ped)
    short field_24 = 0;             // +0x24
    char field_26 = 0;              // +0x26
    char field_0 = 0;               // +0x27

    // 0x00450C10 IDA/BN: void TangoReset(void); legacy int Reset kept.
    void TangoReset(void);
    // 0x00450C10 legacy int wrapper; delegates to confirmed TangoReset.
    int Reset(void);
    // 0x0045B430 IDA: Tango* S130(void); pointer return preserved as int.
    int S130(void);
    // 0x0041E0D0 IDA: Tango* ScaleMultiply(Tango*, int*):
    // field = (field * (__int64)*a2) >> 14; return this.
    // BN label Car::ScaleMultiply is stale; arithmetic and port Tango.field +0 match.
    Tango* ScaleMultiply(int* a2);
};

static_assert(sizeof(Tango) == 0x28, "Tango layout must match IDA/BN/port");
#endif // !__TANGO_H_