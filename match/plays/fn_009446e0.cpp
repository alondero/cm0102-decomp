#include "match.h"


s32 fn_009446e0(s32 a1, s32 a2)
{
    s32 v1;
    if (a1 < 0) {
        v1 = -1;
        a1 = -a1;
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
    return (((u32)((u16)a1 * (u16)a2) >> 16) + (u16)a2 * (u16)(a1 >> 16) + (u16)a1 * (u16)(a2 >> 16) + (u16)(a1 >> 16) * (u16)(a2 >> 16) * 0x10000) * v1;
}
