#include "Replay.h"


    // 0x003F154C


int Replay::PlaySegment(void){
        return 0;
    }


    // 0x003F1574


int Replay::StartPlayback(void){
        return 0;
    }


    // 0x003F158C


int Replay::ProcessReplayData(void){
        return 0;
    }


    // 0x0044AA60


// IDA 0x44AA60 / BN disasm + port Replay.field_38 (+0x38).
// IDA bool; legacy int return preserved. No RE call sites.
int Replay::IsPlayingBack(void){
    int state = *(int*)((char*)this + 0x38);
    return state == 1 || state == 3;
}


    // 0x0044AA80


// IDA 0x44AA80 / BN disasm + port Replay.field_7533C (+0x7533C).
// Offset = 12 * (field_7533C + 4); no helpers or globals. No RE call sites.
int Replay::GetTotalFrames(void){
    int index = *(int*)((char*)this + 0x7533C);
    return *(int*)((char*)this + (index + 4) * 12);
}


    // 0x0044C050


int Replay::GetButton(void){
        return 0;
    }

// IDA 0x44C050 / BN disasm + port Replay.Flag (+4) / Anry_48 (+8).
// IDA bool; legacy int return preserved. No RE call sites.
int Replay::GetButton(int Button){
    int mask = *(int*)((char*)this + 8 + Button * 4);
    return (*(int*)((char*)this + 4) & mask) != 0;
}


    // 0x0045AD90


int Replay::ClearControls(void){
        return 0;
    }


    // 0x0045ED00


// IDA 0x45ED00 / BN disasm + port Replay.Flag (+4): clear bits above 0xFFF.
// IDA void; legacy int return preserved. No RE call sites.
int Replay::SetPararam0x4(void){
    *(int*)((char*)this + 4) &= 0xFFF;
    return 0;
}


    // 0x0045ED10


int Replay::SetButton(void){
        return 0;
    }

// IDA 0x45ED10 / BN disasm + port Replay.Flag (+4) / Anry_48 (+8).
// IDA void; no RE call sites.
void Replay::SetButton(int Button){
    int mask = *(int*)((char*)this + 8 + Button * 4);
    *(int*)((char*)this + 4) |= mask;
}


    // 0x0045ED30


int Replay::ClearButton(void){
        return 0;
    }

// IDA 0x45ED30 / BN disasm + port Replay.Flag (+4) / Anry_48 (+8).
// Returns the new Flag value, matching IDA int return. No RE call sites.
int Replay::ClearButton(int Button){
    int mask = *(int*)((char*)this + 8 + Button * 4);
    int result = *(int*)((char*)this + 4) & ~mask;
    *(int*)((char*)this + 4) = result;
    return result;
}


    // 0x0045EEC0


int Replay::WriteHeader(void){
        return 0;
    }


    // 0x0045F270


int Replay::ReadHeader(void){
        return 0;
    }


    // 0x0045F600


int Replay::GetNextDataAttractAtt(void){
        return 0;
    }


    // 0x0045F640


int Replay::OpenReplayFile(void){
        return 0;
    }


    // 0x0045F900


int Replay::DisplayDebug(void){
        return 0;
    }


    // 0x0045F970


// IDA 0x45F970 / BN disasm + port Replay.field_38 (+0x38).
// Same predicate as IsPlayingBack; IDA bool, legacy int return preserved.
int Replay::IsPlaybackMode(void){
    int state = *(int*)((char*)this + 0x38);
    return state == 1 || state == 3;
}


    // 0x0045F990


int Replay::DisplayStatus(void){
        return 0;
    }


    // 0x0045FA00


int Replay::Reset(void){
        return 0;
    }


    // 0x0045FA50


int Replay::WriteFrame(void){
        return 0;
    }


    // 0x0045FB10


int Replay::SaveReplay(void){
        return 0;
    }


    // 0x0045FD10


int Replay::GetBufferState(void){
        return 0;
    }


    // 0x004D09B0


int Replay::SetEnabled(void){
        return 0;
    }

// IDA 0x4D09B0 / BN: byte [ecx+0x75344] = enabled.
// Port cross-check: Replay.field_75344 at +0x75344. No RE call sites.
void Replay::SetEnabled(unsigned char enabled){
    *(unsigned char*)((char*)this + 0x75344) = enabled;
}

// IDA 0x45F9F0 / BN: dword [ecx+4] &= 0xFFDFFFFF.
// Port cross-check: Replay.Flag (+4). Declared but previously undefined; no RE call sites.
void Replay::ClearControlFlag(){
    *(int*)((char*)this + 4) &= ~0x200000;
}
