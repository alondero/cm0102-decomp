#include "match.h"

extern "C" s32 g_00de4408;
extern "C" s32 g_00de441c;
extern "C" u8 g_00de4420[];
extern "C" u8 g_00de4521[];
extern "C" s32 g_00de4624;
extern "C" s32 fn_0094c0fe(s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 fn_00951c50(s32, s32);

extern "C" u32 fn_0094df8b(s32 a1, s32 a2)
{
    s32 local_8;
    s32 v1;
    u16 v2;
    u8 v3;
    u16 v4;
    u8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    if (g_00de441c == 0) {
        v1 = fn_00951c50(a1, a2);
    } else {
        v7 = a2 - 1;
        v9 = a1 - 1;
        while (1) {
            v3 = *(u8 *)a1;
            a1 = a1 + 1;
            v9 = v9 + 1;
            if ((s8)(*(s8 *)((u32)g_00de4521 + v3) & 4) != 0) {
                if (*(s8 *)a1 == 0) {
                    v2 = 0;
                } else {
                    v8 = fn_0094c0fe(g_00de4624, 512, v9, 2, (u32)&local_8, 2, g_00de4408, 1);
                    if (v8 == 1) {
                        v2 = *(u8 *)&local_8;
                    } else if (v8 == 2) {
                        v2 = *(u8 *)&local_8 * 256 + *((u8 *)&local_8 + 1);
                    } else {
                        break;
                    }
                    a1 = a1 + 1;
                    v9 = v9 + 1;
                }
            } else {
                v2 = v3;
                if ((s8)(*(s8 *)((u32)g_00de4521 + v3) & 16) == 16) {
                    v2 = *(u8 *)((u32)g_00de4420 + v3);
                }
            }
            v5 = *(u8 *)a2;
            a2 = a2 + 1;
            v7 = v7 + 1;
            if ((s8)(*(s8 *)((u32)g_00de4521 + v5) & 4) != 0) {
                if (*(s8 *)a2 == 0) {
                    v4 = 0;
                } else {
                    v6 = fn_0094c0fe(g_00de4624, 512, v7, 2, (u32)&local_8, 2, g_00de4408, 1);
                    if (v6 == 1) {
                        v4 = *(u8 *)&local_8;
                    } else if (v6 == 2) {
                        v4 = *(u8 *)&local_8 * 256 + *((u8 *)&local_8 + 1);
                    } else {
                        break;
                    }
                    a2 = a2 + 1;
                    v7 = v7 + 1;
                }
            } else {
                v4 = v5;
                if ((s8)(*(s8 *)((u32)g_00de4521 + v5) & 16) == 16) {
                    v4 = *(u8 *)((u32)g_00de4420 + v5);
                }
            }
            if (v4 == v2) {
                if (v2 != 0) {
                } else {
                    v1 = 0;
                    goto L30_l;
                }
            } else {
                v1 = v4 < v2 ? 1 : -1;
                goto L30_l;
            }
        }
        v1 = 0x7fffffff;
    }
L30_l:;
    ;
    return v1;
}
