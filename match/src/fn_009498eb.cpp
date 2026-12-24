#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00ad6d58[];

extern "C" u32 fn_009498eb(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    s32 v2;
    v2 = (u32)g_00ad6d58;
    while (a1 <= *(u32 *)(v2 + 16) || a1 >= *(u32 *)(v2 + 20)) {
        v2 = *(s32 *)v2;
        if (v2 == (u32)g_00ad6d58) {
            goto L8_l;
        }
    }
    if ((s8)(a1 & 15) == 0 && (u32)(a1 & 4095) >= 256) {
        *(s32 *)a2 = v2;
        v1 = a1 & 0xfffff000u;
        *(s32 *)a3 = v1;
        return (a1 - v1 - 256 >> 4) + v1 + 8;
    }
L8_l:;
    ;
    return 0;
}
