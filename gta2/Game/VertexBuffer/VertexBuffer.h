
#ifndef __VERTEXBUFFER_H_
#define __VERTEXBUFFER_H_


class VertexBuffer{
    public:

    // 0x0049C6E0
    int InitBuffer(void);
    // 0x0049C700
    int ResetBuffer(void);
    // 0x0049C740
    int VertexBufferReleasePassenger(void);
    // 0x0049C740 IDA/BN: if (pPassenger == dword [this+0]) set bytes +0x2FD0=1, +0x2FD1=0.
    int VertexBufferReleasePassenger(void* pPassenger);
    // 0x0049C760
    int CheckBuffer(void);
    // 0x0049C820
    int AddPassenger(void);
    // 0x0049CB40 bool __thiscall
    bool IsNodeTarget(int param_1,int param_2);
    // 0x0049CB40 IDA/BN: dword [dword [this+0x3C]] == pPassenger (port Passenger_).
    bool IsNodeTarget(void* pPassenger);  // (gm) старый: GetFlame -> IsNodeTarget
    // 0x0049CF10
    int Update(void);
    // 0x0049CF70
    int VertexBufferFindPath(void);
};
extern VertexBuffer* gVertexBuffer;
#endif // !__VERTEXBUFFER_H_