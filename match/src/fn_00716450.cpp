#include "match.h"

struct T {
    void fn_00716450(float);
};

void T::fn_00716450(float a1)
{
    s32 self = (s32)this;
    float v1;
    float v2;
    s32 v3;
    v1 = a1 * *(float *)(self + 418);
    v3 = *(s32 *)(self + 105);
    *(float *)(self + 418) = v1;
    v2 = (double)(-(*(s8 *)(v3 + 93) * 2) + 50);
    if (v1 <= v2) {
        v1 = v2;
    }
    *(float *)(self + 418) = v1;
    if (v1 > 100.0) {
        *(s32 *)(self + 418) = 0x42c80000;
    }
}
