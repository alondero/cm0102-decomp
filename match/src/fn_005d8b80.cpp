#include "match.h"

extern "C" u8 g_00ae2d28[];
extern "C" u8 g_00ae2d2c[];
extern "C" u8 g_00ae3138[];
extern "C" u8 g_00ae313c[];
extern "C" s32 strcmp(s8 *, s8 *);

u32 fn_005d8b80(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v1 = 1;
    v3 = 0;
    v4 = (u32)g_00ae2d28;
    while (v3 == 0) {
        if (v4 >= (s32)(u32)g_00ae3138) {
            if (v3 != 0) {
                v1 = 0;
                v2 = (u32)g_00ae2d2c;
                goto L9_l;
            }
            goto L17_l;
        }
        if (*(s32 *)v4 == a1) {
            v3 = 1;
        }
        v4 = v4 + 104;
    }
    v1 = 0;
    v2 = (u32)g_00ae2d2c;
L9_l:;
    ;
    while (v1 == 0) {
        if (v2 >= (s32)(u32)g_00ae313c) {
            break;
        }
        if (*(s32 *)(v2 - 4) == a1) {
            if (strcmp((s8 *)v2, (s8 *)a2) == 0) {
                v1 = 1;
            }
        }
        v2 = v2 + 104;
    }
L17_l:;
    ;
    return v1;
}
