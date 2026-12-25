#include "match.h"

struct T {
    u8 fn_006bd5b0(s32, s8);
    s8 fn_00714d30();
    s16 fn_00717410();
};

u8 T::fn_006bd5b0(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    v7 = ((T *)a1)->fn_00714d30();
    v4 = ((T *)a1)->fn_00714d30();
    if (a2 != 0 || *(s8 *)(self + (v4 == 0) + *(s8 *)(a1 + 259) * 90 + *(s8 *)(a1 + 258) * 1080 + 0x21b6) == 0) {
        v6 = *(s8 *)(a1 + 259);
        v5 = *(s8 *)(a1 + 258);
        v3 = self + (v4 == 0) * 0x22d8 + 0x4796;
        v1 = 0;
        while (1) {
            if (*(s8 *)(v3 + 25) >= 0 && ((T *)v3)->fn_00717410() != 1) {
                if (v7 == 1) {
                    if (v6 <= *(s8 *)(v3 + 259)) {
                        goto L13_l;
                    }
                } else if (v7 != 0 || v6 >= *(s8 *)(v3 + 259)) {
                    goto L13_l;
                }
                v2 = *(s8 *)(v3 + 258);
                if (v5 + 1 > v2 && v5 - 1 < v2) {
                    break;
                }
            }
        L13_l:;
            ;
            v1 = v1 + 1;
            v3 = v3 + 446;
            if (v1 >= 20) {
                return 1;
            }
        }
    }
    return 0;
}
