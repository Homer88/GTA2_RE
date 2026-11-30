
#ifndef __CARMODEL_H_
#define __CARMODEL_H_


class CarModel{
    public:

    // 0x004C4B40 IDA/BN/port: allocate S20_01 slot (stride 0xC, count 1000).
    int AllocateTurret(void);
    // 0x004C4B70 IDA/BN/port: void ClearFlag(void); field_2EE0 (+0x2EE0) = 0.
    int ClearFlag(void);
    // 0x004C4DA0
    int S21(void);
};

#endif // !__CARMODEL_H_