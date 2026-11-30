#include "SpriteSx.h"
#include "../SpriteMain/SpriteMain.h"


    // 0x004BF7B0


void SpriteSx::BuildCumulativeTable(void){

    }

// IDA 0x4BF7B0 / BN disasm: __thiscall(void* table, int count).
// Same semantics as the existing Style_BuildCumulativeTableU16 helper (Style.cpp).
// No RE call sites; IDA int return (count) preserved.
int SpriteSx::BuildCumulativeTable(int count){
    if (count <= 0)
        return count;
    unsigned short* table = (unsigned short*)this;
    for (int i = count - 1; i > 0; --i)
        table[i] = table[i - 1];
    table[0] = 0;
    for (int i = 1; i < count; ++i)
        table[i] = (unsigned short)(table[i] + table[i - 1]);
    return count;
}

void SpriteSx::InitSprites(SpriteMain* sm){ (void)sm; }
