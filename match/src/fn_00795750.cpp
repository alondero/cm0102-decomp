#include "match.h"

extern "C" u8 g_00ae2364[];
struct T {
    s32 fn_0068d1b0();
    u32 fn_00795750(s32, s32);
};

u32 T::fn_00795750(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v4 = *(s32 *)g_00ae2364 - *(s32 *)a1 - 1;
    if (v4 >= 0) {
        if (v4 < 16) {
            v5 = 0;
            *(s32 *)(*(s32 *)(self + v4 * 8) + 10) = *(s32 *)(*(s32 *)(self + v4 * 8) + 2);
            v3 = *(s32 *)(self + v4 * 8);
            if (*(s16 *)v3 > 0) {
                while (1) {
                    v2 = ((T *)v3)->fn_0068d1b0();
                    if (v2 != 0) {
                        if (*(s32 *)v2 != *(s32 *)a2) {
                            v3 = *(s32 *)(self + v4 * 8);
                            v5 = v5 + 1;
                            if (v5 >= *(s16 *)v3) {
                                break;
                            }
                        } else {
                            return v2;
                        }
                    } else {
                        v1 = 0;
                        goto L13_l;
                    }
                }
                v1 = 0;
            } else {
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    } else {
        v1 = 0;
    }
L13_l:;
    ;
    return v1;
}
