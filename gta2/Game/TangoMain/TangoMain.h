
#ifndef __TANGOMAIN_H_
#define __TANGOMAIN_H_


class TangoMain{
    public:

    // 0x00450BC0
    int EndTango(void);
    // 0x00450C30 IDA/BN/port: void TangoMainClearFields(void); clear
    // Tango_Arr[0] TargetCar/Select/Tango_/Car_ (+0xC/+8/+4/+0x1C).
    void TangoMainClearFields(void);
    // 0x00450CA0 IDA/BN/port: void TangoMainReset(void); field_50 (+0x50) = 0.
    int Reset(void);
    // 0x00450CD0
    int UpdateTango(void);
    // 0x00450F10
    int RunAction(void);
    // 0x00451510
    int CanStartTango(void);
    void SetInitialState(void);
};
extern TangoMain* gTangoMain;
#endif // !__TANGOMAIN_H_