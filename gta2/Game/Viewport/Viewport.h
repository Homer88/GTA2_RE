
#ifndef __VIEWPORT_H_
#define __VIEWPORT_H_


class Viewport{
    public:

    // 0x00474F90 IDA/BN/port: clear Data1 (+0), Data2 (+4), NextElement (+8).
    int Reset(void);
    // 0x00476E00 IDA: static Viewport::ChainWithCamera(pS34) -> Camera::ChainViewport(gCamera, pS34).
    // BN: mov ecx,[gCamera]; jmp Camera::ChainViewport; stack argument is preserved by the tailcall.
    // Pure delegation to the RE-proven Camera::ChainViewport(void*); no fields/layout touched.
    static Viewport* ChainWithCamera(Viewport* pViewport);
};

#endif // !__VIEWPORT_H_