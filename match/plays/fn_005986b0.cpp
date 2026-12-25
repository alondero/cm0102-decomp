#include "match.h"

extern "C" u8 g_00ae23b4[];
s32 fn_0053b900(s32);
struct T {
    u8 fn_005986b0();
};

u8 T::fn_005986b0()
{
    s32 self = (s32)this;
    s16 v1;
    s32 v2;
    s64 v3;
    s32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
    v2 = *(s32 *)g_00ae23b4 + *(s32 *)(self + 8) * 581;
    if (fn_0053b900(v2) == 0) {
        v1 = *(s16 *)(v2 + 128);
        v3 = *(s64 *)self;
        v5 = *(u32 *)self;
        v7 = *(s32 *)(self + 4);
        if (v3 > v1 * 2500 + 0x4c4b40) {
            return 2;
        }
        if (v3 > v1 * 1000 + 0x3567e0) {
            return 1;
        }
        if (v3 < -(v1 * 1500) - 0x2625a0) {
            return -2;
        }
        if (v1 < 0x1388) {
            v4 = -(v1 * 250);
            v6 = v4 >> 31;
            if (v7 <= v6) {
                if (v7 >= v6) {
                    if (v5 < (u32)v4) {
                        return -1;
                    }
                    goto L22_l;
                }
            } else {
                goto L22_l;
            }
        } else if (v3 >= -(v1 * 1000) + 0x393870) {
            goto L22_l;
        }
        return -1;
    }
L22_l:;
    ;
    return 0;
}
