#include "Particle.h"

// IDA 0x48A8F0 / BN/port: return FirstElement != nullptr; no RE call sites.
int Particle::IsNotEmpty(void){
        return this->FirstElement != nullptr;
    }


    // 0x0048A900


int Particle::AllocParticle(void){
        return 0;
    }


    // 0x0048F1E0


int Particle::S98(void){
        return 0;
    }
