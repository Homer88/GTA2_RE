#include "AudioSourceParams.h"

//=============================================================================
// AudioSourceParams::sub_41F9D0
// Returns the x coordinate (first field)
//=============================================================================
int AudioSourceParams::sub_41F9D0(AudioSourceParams* p)
{
    return p->field;
}

//=============================================================================
// AudioSourceParams::SetCameraBounds
// TODO: implement based on IDA dump
//=============================================================================
void AudioSourceParams::SetCameraBounds(AudioSourceParams* p)
{
    (void)p;
}

//=============================================================================
// ProjectPointToScreen
// TODO: implement based on IDA dump
//=============================================================================
int Update(AudioSourceParams* p)
{
    (void)p;
    return 0;
}

// 0x0041D070 IDA/BN AudioSourceParams::Point2D: returns this.
AudioSourceParams* AudioSourceParams::Point2D() {
    return this;
}