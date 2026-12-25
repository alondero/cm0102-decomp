#include "match.h"

extern "C" s32 fn_0094b307(s32);

extern "C" u32 fn_0094700c(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (a2 <= 0) {
        return 0;
    }
    v2 = a2 - 1;
    v1 = a1;
    if (v2 != 0) {
        v1 = a1;
        while (1) {
            v5 = *(s32 *)(a3 + 4) -= 1;
            if (v5 >= 0) {
                v4 = *(s32 *)a3;
                v3 = *(u8 *)v4;
                *(s32 *)a3 = v4 + 1;
            } else {
                v3 = fn_0094b307(a3);
            }
            if (v3 != -1) {
                *(s8 *)v1 = v3;
                v1 = v1 + 1;
                if ((s8)v3 != 10) {
                    v2 = v2 - 1;
                    if (v2 == 0) {
                        break;
                    }
                } else {
                    break;
                }
            } else {
                if (v1 == a1) {
                    a1 = 0;
                    goto L11_l;
                }
                break;
            }
        }
    }
    *(s8 *)v1 = 0;
L11_l:;
    ;
    return a1;
}
