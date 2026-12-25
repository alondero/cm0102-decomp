#include "match.h"


u32 fn_00944760(s32 a1, s32 a2)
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
    return (((u16)(a1 >> 16) * 0x10000 + (u16)a1) * (u16)(a2 >> 16) * 1024 + (u16)a2 * (u16)(a1 >> 16) * 1024 + ((u32)((u16)a2 * (u16)a1) >> 6)) * v1;
}
