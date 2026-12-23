#include "match.h"

struct T {
    u8 fn_006c3010(s32, s32, float);
    float fn_006f09b0(s32, float);
    s8 fn_00714d30();
    s16 fn_00717410();
};

u8 T::fn_006c3010(s32 a1, s32 a2, float a3)
{
    s32 self = (s32)this;
    s8 v1;
    float v2;
    float v3;
    s32 v4;
    s8 v5;
    v5 = ((T *)a1)->fn_00714d30();
    v2 = ((T *)a1)->fn_006f09b0(a2, a3);
    if (v2 != 0.0 || ((T *)a1)->fn_00717410() == 1) {
        v4 = self + v5 * 0x22d8 + 0x4796;
        v1 = 0;
        while (v1 < 20) {
            if (*(s8 *)(v4 + 25) >= 0 && a1 != v4 && *(s8 *)(v4 + 43) == 0) {
                v3 = ((T *)v4)->fn_006f09b0(a2, a3);
                if (v3 < v2 || ((T *)a1)->fn_00717410() == 1 && v3 == v2) {
                    return 0;
                }
            }
            v1 = v1 + 1;
            v4 = v4 + 446;
        }
    }
    return 1;
}
