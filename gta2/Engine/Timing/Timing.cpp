#include "Timing.h"
#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <mmsystem.h>
#endif
Timing* gTiming;

// 0x004C3700 IDA/BN Timing::Timing: S36::Radar x5 zero each S36, then
// field_8/Sec_100/field/field_C = 0 and two timeGetTime() reads.
// No live RE code reads these fields yet; this is layout/constructor parity only.
Timing::Timing() {
    for (int i = 0; i < 5; ++i) {
        this->S36[i].field_0 = 0;
        this->S36[i].Time = 0;
        this->S36[i].DeltaTime = 0;
    }
    this->field_8 = 0;
    this->Sec_100 = 0;
    this->field = 0;
    this->field_C = 0;
#ifdef _WIN32
    this->timeGetTime = (int)::timeGetTime();
    this->timeGetTime_1 = (int)::timeGetTime();
#else
    this->timeGetTime = 0;
    this->timeGetTime_1 = 0;
#endif
}

    // 0x004C36C0


// IDA 0x4C36C0: ShowTextDisplay(&gUString, u"%d/%d fps", field_8, Sec_100),
// then S86_7::AddMessage(&gHud->S86_7, &gUString, 0, 0, unk_672F18, 1).
// BN confirms [ecx+8]=field_8, [ecx+0x14]=Sec_100 and both call targets.
// RE has neither ShowTextDisplay nor S86_7::AddMessage wired here, so the
// stub is kept; no signature/type flip or unverified call is introduced.
int Timing::DisplayFPS(void){
        return 0;
    }


    // 0x004C3760


// IDA 0x4C3760/BN: original is char UpdateFPS(this, char a2, char a3).
// a3 gates counter field+0: at 100 ticks field_8 = 100000 / delta and
// S36[i].field_0 = 100 * S36[i].DeltaTime / delta, then counters reset.
// a2 gates counter field+0xC: at 100 ticks Sec_100 = 100000 / delta2.
// RE declares int UpdateFPS(void) and has no call sites, so the stub stays:
// implementing it would require an unconfirmed signature change.
int Timing::UpdateFPS(void){
        return 0;
    }

// 0x004C3750 IDA/BN Timing::NoOp25: no-op.
void Timing::NoOp25() {
}
