
#ifndef __GARAGEINFO_H_
#define __GARAGEINFO_H_


class GarageInfo{
    public:

    // 0x0045D390
    int DestroyCarGenerators(void);
    // 0x004C6290 IDA/BN/port: tick S167.field_0 (+0); clear field_4 (+4) at -1.
    int UpdateCarGen(void);
    // 0x004C62B0
    int UpdateCarGenerators(void);
    // 0x004C7120 legacy no-arg stub kept; IDA-signature overload below.
    int S166_Set_004c7120(void);
    // 0x004C7120 IDA/BN/port: void, S167.field_0 (+0) = a2; no RE call sites.
    void S166_Set_004c7120(int Value);
    // 0x004C7160 IDA/BN/port: bool, S167.field_4 (+4) == 0; legacy int return.
    int S166_Get_004c7160(void);
    // 0x004C7170 IDA/BN/port: bool, S167.field_0 (+0) < 0; legacy int return.
    int S166_Get_004c7170(void);
    // 0x004C7250
    int GetPedType(void);
    // 0x004C9310 legacy no-arg stub kept; IDA-signature overload below.
    int FindFreeCarGenerator(void);
    // 0x004C9310 IDA/BN/port: 4 slots stride 0xC; reuse confirmed getters/setter.
    int FindFreeCarGenerator(int a2);
    // 0x004C93B0
    int DestroyCarGenerator(void);


// ==== импорт имён из gm ====
    // 3 функций
    // 0x004C9360: GarageInfo::FindFreeGenerator
    void FindFreeGenerator();
    // 0x004C93D0: GarageInfo::RemoveGenerator
    void RemoveGenerator();
    // 0x004C93D0 IDA/BN/port: void, S167[index].field_0 (+0, stride 0xC) = -1.
    void RemoveGenerator(int index);
    // 0x004C93F0: GarageInfo::AddGeneratorValue
    void AddGeneratorValue();
    // 0x004C93F0 IDA/BN/port: void, S167[index].field_0 (+0, stride 0xC) += value.
    void AddGeneratorValue(int index, int value);
};
#endif // !__GARAGEINFO_H_