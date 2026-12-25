#include "match.h"


u32 fn_00944840(u32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    u32 v3;
    if ((s32)a1 < 0) {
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
    v3 = a1 % (u32)a2;
    if (v3 > 0xffff) {
        v2 = a2;
        do {
            v3 = v3 >> 1;
            v2 = v2 >> 1;
        } while (v3 > 0xffff);
    } else {
        v2 = a2;
    }
    return (v3 * 0x10000 / (u32)v2 + a1 / (u32)a2 * 0x10000) * v1;
}
