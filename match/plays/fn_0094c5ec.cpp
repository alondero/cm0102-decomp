#include "game.h"
extern "C" __declspec(dllimport) s32 __stdcall GetFileType(s32);
extern "C" __declspec(dllimport) s32 __stdcall GetStdHandle(s32);
extern "C" __declspec(dllimport) s32 __stdcall SetHandleCount(s32);
extern "C" __declspec(dllimport) void __stdcall GetStartupInfoA(s32);
extern "C" u8 g_00de42e0[];

extern "C" u32 fn_0094c5ec()
{
    u8 text[68];
    s32 count;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 i;
    s8 *pointer;
    s32 value_9;
    s32 *pointer_2;
    s32 value_10;
    s8 value_11;
    u32 allocate_2;
    u32 value_12;
    s32 *count_2;
    u32 allocate_3;
    u32 value_13;
    allocate_3 = allocate(256);
    if (allocate_3 == 0) {
        fn_00947b09(27);
    }
    *(s32 *)g_00de42e0 = allocate_3;
    *(s32 *)&g_00de43e0 = 32;
    value_13 = allocate_3 + 256;
    while (1) {
        if (allocate_3 < value_13) {
            *(s8 *)(allocate_3 + 4) = 0;
            *(s32 *)allocate_3 = -1;
            *(s8 *)(allocate_3 + 5) = 10;
            allocate_3 += 8;
            value_13 = *(s32 *)g_00de42e0 + 256;
        } else {
            break;
        }
    }
    GetStartupInfoA((u32)text);
    if (*(s16 *)&text[50] != 0) {
        value_8 = *(s32 *)&text[52];
        if (value_8 != 0) {
            value_7 = *(s32 *)value_8;
            pointer = (s8 *)(value_8 + 4);
            pointer_2 = (s32 *)(value_7 + (s32)pointer);
            if (value_7 >= 2048) {
                value_7 = 2048;
            }
            if (*(s32 *)&g_00de43e0 < value_7) {
                count_2 = (s32 *)g_00de42e4;
                do {
                    allocate_2 = allocate(256);
                    if (allocate_2 == 0) {
                        value_7 = *(s32 *)&g_00de43e0;
                        break;
                    }
                    *(s32 *)&g_00de43e0 += 32;
                    *count_2 = allocate_2;
                    value_12 = allocate_2 + 256;
                    while (1) {
                        if (allocate_2 < value_12) {
                            *(s8 *)(allocate_2 + 4) = 0;
                            *(s32 *)allocate_2 = -1;
                            *(s8 *)(allocate_2 + 5) = 10;
                            allocate_2 += 8;
                            value_12 = *count_2 + 256;
                        } else {
                            break;
                        }
                    }
                    count_2++;
                } while (*(s32 *)&g_00de43e0 < value_7);
            }
            for (i = 0; i < value_7; i = i + 1, pointer = pointer + 1, pointer_2 = pointer_2 + 1) {
                value_10 = *pointer_2;
                if (value_10 != -1) {
                    value_11 = *pointer;
                    if ((s8)(value_11 & 1) != 0 && ((s8)(value_11 & 8) != 0 || GetFileType(value_10) != 0)) {
                        value_9 = *(s32 *)((u32)g_00de42e0 + (i >> 5) * 4) + (i & 31) * 8;
                        *(s32 *)value_9 = *pointer_2;
                        *(s8 *)(value_9 + 4) = *pointer;
                    }
                }
            }
        }
    }
    count = 0;
    while (count < 3) {
        value_2 = *(s32 *)g_00de42e0;
        value = value_2 + count * 8;
        if (*(s32 *)(value_2 + count * 8) == -1) {
            *(s8 *)(value + 4) = -127;
            if (count == 0) {
                value_6 = -10;
            } else {
                value_6 = count - 1 != 0 ? -12 : -11;
            }
            value_5 = GetStdHandle(value_6);
            if (value_5 != -1) {
                value_4 = GetFileType(value_5);
                if (value_4 != 0) {
                    value_3 = (u8)value_4;
                    *(s32 *)value = value_5;
                    if (value_3 != 2) {
                        if (value_3 == 3) {
                            *(s8 *)(value + 4) = *(s8 *)(value + 4) | 8;
                        }
                        goto L37_l;
                    }
                }
            }
            *(s8 *)(value + 4) = *(s8 *)(value + 4) | 64;
        } else {
            *(s8 *)(value + 4) = *(s8 *)(value + 4) | 128;
        }
    L37_l:;
        ;
        count++;
    }
    return SetHandleCount(*(s32 *)&g_00de43e0);
}
