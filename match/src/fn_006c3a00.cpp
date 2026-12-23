#include "match.h"

struct T {
    u8 fn_006c3a00(s8, s8, s8, s8);
    float fn_006f09b0(u8, u8);
    s16 fn_00717410();
};

u8 T::fn_006c3a00(s8 a1, s8 a2, s8 a3, s8 a4)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    double v3;
    v1 = 0;
    v2 = 0;
    do {
        if (*(s8 *)(self + a1 * 0x22d8 + v2 * 446 + 0x47af) >= 0 && ((T *)(self + a1 * 0x22d8 + v2 * 446 + 0x4796))->fn_00717410() != 1 && (a4 != 0 || *(s8 *)(self + a1 * 0x22d8 + v2 * 446 + 0x47c1) == 0)) {
            v3 = ((T *)(self + a1 * 0x22d8 + v2 * 446 + 0x4796))->fn_006f09b0(a2, a3);
            if (v3 == 0.0) {
                v1 = v1 + 3;
            } else {
                if (v3 <= 1.5) {
                    v1 = v1 + 1;
                }
            }
        }
        v2 = v2 + 1;
    } while (v2 < 20);
    return v1;
}
