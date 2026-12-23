#include "match.h"

s32 fn_0090cfc0(s32);
extern "C" double pow(double, double);
struct T {
    void fn_006f44a0();
    void fn_006f55c0();
};

void T::fn_006f55c0()
{
    s32 self = (s32)this;
    float v1;
    ((T *)self)->fn_006f44a0();
    if (fn_0090cfc0(11) == 0) {
        if (*(s8 *)(self + 255) > (*(s8 *)(self + 256) / 2 + *(s8 *)(*(s32 *)(self + 109) + 37) + 10) / 4) {
            *(s8 *)(self + 255) = *(s8 *)(self + 255) - 1;
        }
        *(float *)(self + 77) = *(float *)(self + 77) + *(float *)(self + 89);
        if (*(s32 *)(self + 89) == 0x3f800000) {
            *(s32 *)(self + 89) = 0;
        } else {
            *(float *)(self + 89) = *(float *)(self + 89) * 0.5;
        }
        if (*(u8 *)(self + 1) > 50) {
            v1 = (float)pow((float)(*(u8 *)(self + 1) - 50), 1.25) * 0.25f;
            if (v1 > 25.0) {
                v1 = 25.0f;
            }
            *(float *)(self + 77) = *(float *)(self + 77) - v1;
        }
        *(float *)(self + 77) = *(float *)(self + 77) < 1.0 ? 1.0 : *(float *)(self + 77) > 10000.0 ? 10000.0 : *(float *)(self + 77);
    }
}
