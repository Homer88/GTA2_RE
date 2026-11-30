
#ifndef __JUNCIDS_H_
#define __JUNCIDS_H_


class JuncIds{
    public:

    // 0x0040C690
    int Init(void);
    // 0x0040CB60
    int ClearJunctionId(void);
    // 0x0040CB60 IDA/BN/port: Arr_0x6400[512*JuncIdx] = 0; Count-- if >0.
    int ClearJunctionId(short JuncIdx);
    // 0x0040CD70
    int PrintJunctions(void);
    // 0x0040D120
    int Display(void);
    // 0x0040D250
    int Load(void);
    // 0x0040E030
    int FindJunction(void);
    // 0x0044B970
    int S19(void);
    // 0x0040CE10 IDA/BN/port: return &Arr_316_Data16[a2]; base +8, stride 0x10.
    int GetData16(unsigned short a2);
};
extern JuncIds* gJuncIds;
#endif // !__JUNCIDS_H_