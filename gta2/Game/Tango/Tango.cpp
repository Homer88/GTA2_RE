#include "Tango.h"


// IDA 0x450C10 / BN offsets + port struct Tango:
// +0xC TargetCar, +8 Select, +4 Tango_, +0x1C Car_, +0x20 Ped_, +0x24 field_24.
void Tango::TangoReset(void){
    this->TargetCar = nullptr;
    this->Select = 0;
    this->Tango_ = nullptr;
    this->Car_ = nullptr;
    this->Ped_ = nullptr;
    this->field_24 = 0;
}

// 0x00450C10 legacy int wrapper; IDA-compatible logic lives in TangoReset().
int Tango::Reset(void){
    this->TangoReset();
    return 0;
}


    // 0x0045B430


// IDA 0x45B430 / BN: TangoReset(); return this. No RE call sites;
// pointer return preserved as int.
int Tango::S130(void){
    this->TangoReset();
    return (int)this;
}

// IDA 0x41E0D0: Tango *__thiscall ScaleMultiply(Tango *this, int *a2)
// { this->field = (this->field * (__int64)*a2) >> 14; return this; }
// BN disasm: mov eax,[esp+4]; mov esi,ecx; mov eax,[eax]; imul dword [esi];
// call __allshr; mov [esi],eax; mov eax,esi; retn 4.
// BN names it Car::ScaleMultiply (stale label); IDA type and port `struct Tango`
// (field +0) are authoritative. No RE call sites; pointer return kept as Tango*.
Tango* Tango::ScaleMultiply(int* a2){
    this->field = (int)(((__int64)this->field * (__int64)*a2) >> 14);
    return this;
}
