#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_00951d8c(char *text, char *text_2, s32 value)
{
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    value_2 = 0;
    if (g_00de3298 == 0) {
        value_6 = (*(s32 (__stdcall **)(s32))g_009670b4)((u32)g_009719b8);
        if (value_6 != 0) {
            value_5 = g_009670b8;
            value_7 = ((s32 (__stdcall *)(s32, s32))value_5)(value_6, (u32)g_009719ac);
            g_00de3298 = value_7;
            if (value_7 != 0) {
                g_00de329c = ((s32 (__stdcall *)(s32, s32))value_5)(value_6, (u32)g_0097199c);
                g_00de32a0 = ((s32 (__stdcall *)(s32, s32))value_5)(value_6, (u32)g_00971988);
                goto L4_l;
            }
        }
        return 0;
    }
L4_l:;
    ;
    value_4 = g_00de329c;
    if (value_4 != 0) {
        value_2 = ((s32 (*)())value_4)();
        if (value_2 != 0) {
            value_3 = g_00de32a0;
            if (value_3 != 0) {
                value_2 = ((s32 (__stdcall *)(s32))value_3)(value_2);
            }
        }
    }
    return ((s32 (__stdcall *)(s32, s32, s32, s32))g_00de3298)(value_2, (s32)text, (s32)text_2, value);
}
