#include "Camera.h"
Camera* gCamera;

    // 0x0045BEC0


int Camera::S115(void){
        return 0;
    }


    // 0x0045BEE0


int Camera::S117(void){
        return 0;
    }


    // 0x0045BF00


int Camera::S129(void){
        return 0;
    }


    // 0x0045BF30


int Camera::FreeCamera(void){
        return 0;
    }


    // 0x00476760


int Camera::PopViewport(void){
        return 0;
    }


    // 0x00476780


int Camera::ChainViewport(void){
        return 0;
    }

// IDA 0x476780 / BN disasm + port Camera.FirstElement (+0),
// Viewport.NextElement (+8). No RE call sites; raw confirmed offsets.
int Camera::ChainViewport(void* pViewport){
    *(void**)((char*)pViewport + 8) = *(void**)this;
    *(void**)this = pViewport;
    return (int)pViewport;
}
