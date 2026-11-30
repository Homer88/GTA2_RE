
#ifndef __AICONTROLLER_H_
#define __AICONTROLLER_H_

class Ped;

// IDA/BN/port S169 (nested under AIController) fields used by the confirmed
// accessors below: Index (+0x34), field_36 (+0x36), pPed (+0x3C).
class AIController{
    public:
    unsigned char _pad0[0x34] = {};
    unsigned char Index = 0;
    unsigned char _pad35 = 0;
    unsigned char field_36 = 0;
    unsigned char _pad37[5] = {};
    Ped* pPed = nullptr;
    unsigned char _pad40[4] = {};

    // 0x004035B0
    int Int(void);
    // 0x004038C0 IDA/BN: AIController ctor calls S169::Int and returns this.
    int AIControllerCtor(void);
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
    int IsGroupInVehicle(void);
    // 0x004AEE70
    int PolicePlaceRoadblock(void);
    // 0x004C4A30
    int TrafficLigthStructAddCarToPhase(void);
};
static_assert(sizeof(AIController) == 0x44, "AIController/S169 layout must match IDA/port");

#endif // !__AICONTROLLER_H_