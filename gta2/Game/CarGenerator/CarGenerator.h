
#ifndef __CARGENERATOR_H_
#define __CARGENERATOR_H_


class CarGenerator{
    public:

    // IDA/BN/port: S167 skeleton (field_0 +0, field_4 +4, Sound +8).
    // RE has no live CarGenerator instances/call sites; additive only.
    int field_0 = 0;
    int field_4 = 0;
    int Sound = 0;

    // 0x0045AFD0 void __thiscall
    void SetSpawnState(int param_1);  // (gm) старый: SetMaxCars -> SetSpawnState
    // 0x0045AFF0 IDA/BN/port: void CarGeneratorReset(void); field_0 = -1.
    void CarGeneratorReset(void);
    // 0x0045B000 IDA/BN/port: void CarGeneratorResetTimer(void); field_4 = 0.
    void CarGeneratorResetTimer(void);
    // 0x0045AFF0 legacy int wrapper; delegates to confirmed CarGeneratorReset.
    int Reset(void);
    // 0x0045B000 legacy int wrapper; delegates to confirmed CarGeneratorResetTimer.
    int ResetTimer(void);
    // 0x004C70E0 void __thiscall
    void ResetGeneratorState(void);
};

static_assert(sizeof(CarGenerator) == 0xC, "CarGenerator (S167) layout must match IDA/port");
#endif // !__CARGENERATOR_H_