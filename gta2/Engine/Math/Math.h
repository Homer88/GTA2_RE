
#ifndef __MATH_H_
#define __MATH_H_


class Math{
    public:

    // 0x00401180 legacy no-arg declaration kept.
    int CalculateNormal(void);
    // 0x00401180 IDA/BN: stdcall(float* a, float* b, float* out); out = a * b (4x4/3x4).
    static float* __stdcall CalculateNormal(float* a, float* b, float* out);
};

#endif // !__MATH_H_