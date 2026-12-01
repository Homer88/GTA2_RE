
#ifndef __AICONTROLLER_H_
#define __AICONTROLLER_H_

class Ped;

// IDA/BN/port S169 (nested under AIController) fields used by the confirmed
// accessors below: Index (+0x34), field_36 (+0x36), pPed (+0x3C).
class AIController{
    public:
        short field_0 = 0;
        short field_1 = 0;
        Ped* PedArray[9];
    unsigned char field_28 =0 ;
    unsigned char field_29 = 0;
    unsigned char field_2A = 0;
    unsigned char field_2B = 0;
    Ped* pPed = nullptr;
    int field_30;
    unsigned char Index = 0;
    unsigned char field_35;
    unsigned char field_36 = 0;
    unsigned char field_37;
    int field_38;
    Ped* pPed1 = nullptr;
    short field_40 = 0;
    short field_42 = 0;

    // 0x004035B0
    AIController* Int(void);
    // 0x004038C0 IDA/BN: AIController ctor calls S169::Int and returns this.
    AIController* AIControllerCtor(void);
    // 0x004038E0
    int Initialize(void);
    // 0x00404400
    int AssignPed(void);
    // 0x004045D0
    int Update(void);
    // 0x004046F0
    int ProcessPed(void);
    // 0x00405760
    int ExecuteAction(void);
    // 0x00433360 IDA/port: void __thiscall(char); legacy int no-arg stub kept.
    void SetIndexPed(char ListSize);
    // 0x00433360 legacy no-arg overload
    int SetIndexPed(void);
    // 0x00433370 IDA returns Ped*; RE int signature kept for ABI compatibility.
    Ped* IsGroupInVehicle(void);
    // 0x004AEE70
    int PolicePlaceRoadblock(void);
    // 0x004C4A30
    int TrafficLigthStructAddCarToPhase(void);
};
static_assert(sizeof(AIController) == 0x44, "AIController/S169 layout must match IDA/port");

#endif // !__AICONTROLLER_H_