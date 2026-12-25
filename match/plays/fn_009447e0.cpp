#include "match.h"


u32 fn_009447e0(s32 a1, s16 a2)
{
    s32 v1;
    if (a1 < 0) {
        a1 = -a1;
        v1 = -1;
        if (a2 < 0) {
            v1 = 1;
        } else {
            goto L6_l;
        }
    } else {
        v1 = 1;
        if (a2 < 0) {
            v1 = -1;
        } else {
            goto L6_l;
        }
    }
    a2 = -a2;
L6_l:;
    ;
    return (((u32)((u16)a1 * (u16)a2) >> 14) + (u16)(a1 >> 16) * (u16)a2 * 4) * v1;
}
