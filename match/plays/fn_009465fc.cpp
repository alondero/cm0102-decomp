#include "match.h"

extern "C" s32 g_00ad8fd0;
extern "C" s32 g_00ad91dc;
extern "C" s32 g_00de3048;
extern "C" s32 fn_0094c0fe(s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 fn_0094c322(s32, s32);

extern "C" u32 fn_009465fc(u32 a1)
{
    s32 local_8;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (g_00de3048 == 0) {
        v1 = *(s32 *)&a1;
        if (v1 >= 65 && v1 <= 90) {
            v1 = v1 + 32;
        }
    } else {
        v1 = *(s32 *)&a1;
        if (v1 < 256) {
            if (g_00ad91dc > 1) {
                v5 = fn_0094c322(v1, 1);
            } else {
                v5 = (u8)(*(s8 *)(g_00ad8fd0 + v1 * 2) & 1);
            }
            if (v5 != 0) {
                goto L10_l;
            }
        } else {
            goto L10_l;
        }
    L9_l:;
        ;
        goto L17_l;
    L10_l:;
        ;
        v4 = v1 >> 8;
        if ((s8)(*(s8 *)(g_00ad8fd0 + (u8)v4 * 2 + 1) & 128) != 0) {
            *(s8 *)((u8 *)&a1 + 2) = 0;
            v3 = 2;
            *(s8 *)&a1 = v4;
            *(s8 *)((u8 *)&a1 + 1) = v1;
        } else {
            *(s8 *)((u8 *)&a1 + 1) = 0;
            *(s8 *)&a1 = v1;
            v3 = 1;
        }
        v2 = fn_0094c0fe(g_00de3048, 256, (u32)&a1, v3, (u32)&local_8, 3, 0, 1);
        if (v2 == 0) {
            goto L9_l;
        }
        if (v2 == 1) {
            v1 = *(u8 *)&local_8;
        } else {
            v1 = *((u8 *)&local_8 + 1) * 256 | *(u8 *)&local_8;
        }
    }
L17_l:;
    ;
    return v1;
}
