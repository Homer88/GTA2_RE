
#ifndef __PARTICLE_H_
#define __PARTICLE_H_


class Particle{
    public:

    // IDA 0x48A8F0 / BN/port: FirstElement is the first pointer at +0.
    // RE has no live Particle instances/call sites; the skeleton is getter-only parity.
    void* FirstElement = nullptr;
    void* Particle1_ = nullptr;
    unsigned char _pad8[0x9474] = {};

    // 0x0048A8F0 IDA: bool IsNotEmpty(void); RE int-signature preserved.
    int IsNotEmpty(void);
    // 0x0048A900
    int AllocParticle(void);
    // 0x0048F1E0
    int S98(void);


// ==== импорт имён из gm ====
    // 1 функций
    // 0x00491C20: Particle::Shutdown
    void Shutdown();
};
static_assert(sizeof(Particle) == 0x947C, "Particle layout must match IDA/port");
#endif // !__PARTICLE_H_