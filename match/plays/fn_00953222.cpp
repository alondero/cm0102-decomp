#include "match.h"

extern "C" s32 g_00de2f8c;
extern "C" u8 g_00de42e0[];
extern "C" u32 g_00de43e0;

extern "C" u32 fn_00953222(s32 a1, s32 a2)
{
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    if ((u32)a1 < g_00de43e0) {
        v3 = a1 & 31;
        v4 = *(s32 *)((u32)g_00de42e0 + (a1 >> 5) * 4);
        v6 = v4 + v3 * 8 + 4;
        v2 = *(s8 *)(v4 + v3 * 8 + 4);
        if ((s8)(v2 & 1) != 0) {
            v1 = v2 & 128;
            if (a2 == 0x8000) {
                v5 = v2 & 127;
            } else if (a2 == 0x4000) {
                v5 = v2 | 128;
            } else {
                g_00de2f8c = 22;
                goto L9_l;
            }
            *(s8 *)v6 = v5;
            return v1 != 0 ? 0x4000 : 0x8000;
        }
    }
    g_00de2f8c = 9;
L9_l:;
    ;
    return -1;
}
