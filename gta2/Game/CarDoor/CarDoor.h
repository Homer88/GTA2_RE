
#ifndef __CARDOOR_H_
#define __CARDOOR_H_

class Ped;

// IDA/port: CarDoor layout is AnimationFrame[4] (+0x0), doorState (+0x4),
// PedInDoor (+0x8), field_C (+0xC). No embedded RE CarDoor instances.
class CarDoor{
    public:
            unsigned char AnimationFrame[4] = {};
            int doorState = 0;
            Ped* PedInDoor = nullptr;
            unsigned char field_C = 0;

			CarDoor();
			~CarDoor();
    // 0x0041F660 void __thiscall
    void StartAnimation(int arg0,unsigned int param_2);  // (gm) старый: InitDoorState -> StartAnimation
    // 0x0041F680 byte __fastcall
    unsigned char UpdateAnimation(int param_1);  // (gm) старый: UpdateDoorState -> UpdateAnimation
    // 0x0041F680 IDA/BN/port pure state update; legacy stub kept.
    int UpdateAnimation();
    // 0x0041F6C0
    int DoorSetAjar(void);
    // 0x00421310
    int S7(void);
    // 0x00421340 void __thiscall
    void Reset(void);  // (gm) старый: ResetDoorState -> Reset
    // 0x00421360
    int IsDoorClosed(void);
    // 0x00421380
    int SetPedInDoor(void);
    // 0x00421380 IDA/BN/port: PedInDoor = pPed; return pPed. Legacy stub kept.
    Ped* SetPedInDoor(Ped* pPed);
    // 0x00421350 IDA/BN/port: dword [ecx+4] (CarDoor.doorState). No RE call sites.
    int GetField4(void);
    // 0x004341B0 IDA/BN/port: dword [ecx+8] (CarDoor.PedInDoor). No RE call sites.
    int GetPedInDoor(void);
    // 0x00421390 void __fastcall
    void HornOn(int param_1);  // (gm) старый: GetTurrel -> HornOn
    // 0x00421A00
    int Open(void);
    // 0x00421A80
    int Close(void);
};
static_assert(sizeof(CarDoor) == 0x10, "CarDoor layout must match IDA/port");

#endif // !__CARDOOR_H_