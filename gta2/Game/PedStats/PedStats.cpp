#include "PedStats.h"
PedStats *gPedStats;

    // 0x00401B10
PedStats::PedStats() {
}


int PedStats::EncodedFloatToRegularFloat(void){
        return 0;
    }


    // 0x0045B040


// IDA 0x45B040 / BN disasm + port EntityManager.field_2EFC (+0x2EFC).
// IDA void; legacy int return preserved. No RE call sites.
int PedStats::ClearGroundList(void){
    *(int*)((char*)this + 0x2EFC) = 0;
    return 0;
}


    // 0x0046B440


int PedStats::IsTileBlockedPedStats(void){
        return 0;
    }


    // 0x0046B620


int PedStats::Defaut(void){
        return 0;
    }


    // 0x0046BB40


int PedStats::ResetTriangleCount(void){
        return 0;
    }


    // 0x004720E0


int PedStats::RenderGroundList(void){
        return 0;
    }


    // 0x00472110


int PedStats::RenderGround(void){
        return 0;
    }


    // 0x004725B0


int PedStats::GetStatById(void){
        return 0;
    }
