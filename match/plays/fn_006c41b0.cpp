#include "match.h"

struct T {
    u8 fn_006c41b0(s8, s8, s8);
    s16 fn_00717410();
};

u8 T::fn_006c41b0(s8 a1, s8 a2, s8 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    if (a1 == 0) {
        if (a3 > 8) {
            return 0;
        }
        goto L5_l;
    }
    if (a3 >= 3) {
        goto L5_l;
    }
L4_l:;
    ;
    return 0;
L5_l:;
    ;
    v3 = self + (a1 == 0) * 0x22d8 + 0x4796;
    v1 = 0;
    while (v1 < 20) {
        if (*(s8 *)(v3 + 25) >= 0) {
            if (a2 == *(s8 *)(v3 + 258) && a3 == *(s8 *)(v3 + 259)) {
                goto L4_l;
            }
            if (((T *)v3)->fn_00717410() != 1) {
                if (a1 == 1) {
                    if (a3 <= *(s8 *)(v3 + 259)) {
                        goto L17_l;
                    }
                } else if (a1 != 0 || a3 >= *(s8 *)(v3 + 259)) {
                    goto L17_l;
                }
                v2 = *(s8 *)(v3 + 258);
                if (a2 + 1 > v2 && a2 - 1 < v2) {
                    goto L4_l;
                }
            }
        }
    L17_l:;
        ;
        v1 = v1 + 1;
        v3 = v3 + 446;
    }
    return 1;
}
