#include "Math.h"


    // 0x00401180


int Math::CalculateNormal(void){
        return 0;
    }

// IDA 0x401180 / BN disasm: __stdcall global math helper, out[r*4+c] =
// sum(a[r*4+k] * b[k*4+c], k=0..2) + (c == 3 ? a[r*4+3] : 0); returns a.
// No RE call sites; raw pointers, no globals or struct layout involved.
float* __stdcall Math::CalculateNormal(float* a, float* b, float* out){
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 4; ++c) {
            float sum = (c == 3) ? a[r * 4 + 3] : 0.0f;
            for (int k = 0; k < 3; ++k)
                sum += a[r * 4 + k] * b[k * 4 + c];
            out[r * 4 + c] = sum;
        }
    }
    return a;
}
