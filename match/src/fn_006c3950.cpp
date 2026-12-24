#include "match.h"

struct T {
    float fn_006c3950(s8, s8, s8, s8);
    float fn_006f09b0(u8, u8);
    s8 fn_00717410();
};

float T::fn_006c3950(s8 a1, s8 a2, s8 a3, s8 a4)
{
    s32 self = (s32)this;
    float v1;
    float v2;
    s8 v3;
    s32 v4;
    v1 = 5000.0f;
    v4 = self + a1 * 0x22d8 + 0x4796;
    v3 = 0;
    while (v3 < 20) {
        if (*(s8 *)(v4 + 25) >= 0 && (s8)(((T *)v4)->fn_00717410() & 1) == 0 && (a4 != 0 || *(s8 *)(v4 + 43) == 0)) {
            v2 = ((T *)v4)->fn_006f09b0(a2, a3);
            if (v2 == 0.0) {
                return 0.0f;
            }
            if (v2 < v1) {
                v1 = v2;
            }
        }
        v3 = v3 + 1;
        v4 = v4 + 446;
    }
    return v1;
}
