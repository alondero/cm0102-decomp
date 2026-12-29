#include "match.h"

extern "C" u8 g_00ad9558[];
extern "C" s32 g_00ad95c8;
extern "C" s32 g_00ad95cc;
extern "C" s32 g_00ad95d4;
extern "C" s32 g_00de3148;
extern "C" u8 g_00de32a4[];
extern "C" u8 g_00de32a8[];
extern "C" u8 g_00de32ac[];
extern "C" u8 g_00de32b0[];
extern "C" __declspec(noreturn) void fn_00945945(s32);
extern "C" s32 fn_00951f42(s32);

extern "C" u32 fn_00951e15(s32 value)
{
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 count;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    value_11 = value - 1;
    switch (value_11) {
    default:
        value_10 = value_11 - 2;
        switch (value_10) {
        default:
            return -1;
        case 19:
            value_4 = *(s32 *)g_00de32ac;
            value_6 = (u32)g_00de32ac;
            break;
        case 18:
            value_4 = *(s32 *)g_00de32a8;
            value_6 = (u32)g_00de32a8;
            break;
        case 12:
            value_4 = *(s32 *)g_00de32b0;
            value_6 = (u32)g_00de32b0;
            break;
        case 1:
        case 5:
        case 8:
            value_5 = fn_00951f42(value);
            value_4 = *(s32 *)(value_5 + 8);
            value_6 = value_5 + 8;
            break;
        }
        break;
    case 1:
        value_4 = *(s32 *)g_00de32a4;
        value_6 = (u32)g_00de32a4;
        break;
    }
    if (value_4 == 1) {
        return 0;
    }
    if (value_4 == 0) {
        fn_00945945(3);
    }
    if (value != 8 && value != 11 && value != 4) {
        value_3 = value;
        value_2 = value;
    } else {
        value_3 = g_00de3148;
        g_00de3148 = 0;
        value_2 = value;
        if (value == 8) {
            value_2 = g_00ad95d4;
            g_00ad95d4 = 140;
        } else {
            goto L28_l;
        }
    }
    if (value == 8) {
        value_7 = g_00ad95c8;
        value_8 = g_00ad95cc + value_7;
        if (value_7 < value_8) {
            count = value_8 - value_7;
            value_9 = (u32)g_00ad9558 + value_7 * 12;
            do {
                *(s32 *)value_9 = 0;
                value_9 += 12;
                count--;
            } while (count != 0);
        }
        goto L29_l;
    }
L28_l:;
    ;
    *(s32 *)value_6 = 0;
    if (value != 8) {
        ((void (*)(s32))value_4)(value);
        if (value != 11 && value != 4) {
            goto L34_l;
        }
        goto L32_l;
    }
L29_l:;
    ;
    ((void (*)(s32, s32))value_4)(8, g_00ad95d4);
L32_l:;
    ;
    g_00de3148 = value_3;
    if (value == 8) {
        g_00ad95d4 = value_2;
    }
L34_l:;
    ;
    return 0;
}
