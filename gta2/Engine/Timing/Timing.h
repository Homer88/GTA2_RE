
#ifndef __TIMING_H_
#define __TIMING_H_


// IDA 0x4C36A0 S36::Radar / port/gta2_clean.h:4642: field_0, Time, DeltaTime.
// POD mirror without a new call dependency; Timing::Timing reproduces the zero writes.
struct TimingS36 {
    int field_0;
    int Time;
    int DeltaTime;
};

class Timing{
    public:
    // IDA 0x4C3700 Timing::Timing + port/gta2_clean.h:4649 (size 0x54).
    // BN 0x4C3760 confirms offsets 0x00/0x04/0x08/0x0C/0x10/0x14 and
    // S36[0..4].field_0 at 0x18/0x24/0x30/0x3C/0x48.
    int field;          // 0x00
    int timeGetTime;    // 0x04
    int field_8;        // 0x08
    int field_C;        // 0x0C
    int timeGetTime_1;  // 0x10
    int Sec_100;        // 0x14
    TimingS36 S36[5];   // 0x18, stride 0x0C

    Timing();

    // 0x004C36C0: IDA call chain ShowTextDisplay + S86_7::AddMessage not wired in RE.
    int DisplayFPS(void);
    // 0x004C3760: IDA signature is char(this, char a2, char a3); RE keeps int(void) stub.
    int UpdateFPS(void);

    // 0x004C3750 IDA/BN Timing::NoOp25: no-op.
    static void NoOp25();
};
extern Timing* gTiming;

#endif // !__TIMING_H_