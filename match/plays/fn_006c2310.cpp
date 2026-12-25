#include "match.h"

s32 fn_0090cfc0(s32);
struct T {
    u8 fn_006c2310(s8, s8);
    s8 fn_007165b0(s32);
    s8 fn_00717410();
};

#pragma optimize("p", on)
u8 T::fn_006c2310(s8 a1, s8 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    float v3;
    double v4;
    double v5;
    double v6;
    s32 v7;
    v7 = self + a1 * 0x22d8 + 0x4796;
    v1 = 255;
    v2 = 0;
    v3 = 0.0;
    do {
        if (*(s8 *)(v7 + 25) >= 0) {
            v5 = 0.20000000298023224;
            if ((s8)(((T *)v7)->fn_00717410() & 1) == 0) {
                v5 = 1.0;
            }
            if (a2 == 2) {
                v6 = (double)fn_0090cfc0(((T *)v7)->fn_007165b0(0) + 25);
            } else {
                v6 = (double)fn_0090cfc0(((T *)v7)->fn_007165b0(0) + 5);
            }
            v4 = v6 * v5;
            if ((s8)v1 != -1 && v4 <= v3) {
            } else {
                v3 = v4;
                v1 = (u8)v2;
            }
        }
        v2 = v2 + 1;
        v7 = v7 + 446;
    } while (v2 < 20);
    return v1;
}
