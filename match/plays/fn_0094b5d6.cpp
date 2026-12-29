#include "game.h"
extern "C" __declspec(dllimport) s32 __stdcall WriteFile(s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) s32 GetLastError();
extern "C" u8 g_00de42e0[];
#pragma pack(1)

extern "C" u32 fn_0094b5d6(s32 value, char *text, u32 value_2)
{
    struct Frame {
        char text_2[1028];
        u8 unused[4];
        s32 value_3;
        u8 unused_2[12];
    } frame;
    s32 result;
    s32 count;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    char *text_3;
    char *text_4;
    s32 value_11;
    s8 *count_2;
    s8 value_12;
    s8 value_13;
    if ((u32)value < g_00de43e0) {
        value_8 = (u32)g_00de42e0 + (value >> 5) * 4;
        value_7 = (value & 31) * 8;
        value_13 = *(s8 *)(*(s32 *)value_8 + value_7 + 4);
        if ((s8)(value_13 & 1) != 0) {
            value_6 = 0;
            if (value_2 != 0) {
                if ((s8)(value_13 & 32) != 0) {
                    fn_0094c552(value, 0, 2);
                }
                value_10 = *(s32 *)value_8 + value_7;
                if ((s8)(*(s8 *)(value_10 + 4) & 128) != 0) {
                    count = 0;
                    value_4 = 0;
                    text_3 = text;
                    if (value_2 > 0) {
                        while (1) {
                            count_2 = (s8 *)frame.text_2;
                            while (1) {
                                if ((u32)((s32)text_3 - (s32)text) < value_2) {
                                    text_4 = text_3 + 1;
                                    value_12 = *text_3;
                                    if (value_12 == 10) {
                                        count++;
                                        *count_2 = 13;
                                        count_2++;
                                    }
                                    *count_2 = value_12;
                                    count_2++;
                                    if ((s32)count_2 - (u32)frame.text_2 >= 1024) {
                                        text_3 = text_4;
                                        break;
                                    }
                                    text_3 = text_4;
                                } else {
                                    break;
                                }
                            }
                            value_11 = (s32)count_2 - (u32)frame.text_2;
                            if (WriteFile(*(s32 *)(*(s32 *)value_8 + value_7), (u32)frame.text_2, value_11, (u32)&frame.value_3, 0) != 0) {
                                value_5 = frame.value_3;
                                value_4 += value_5;
                                value_9 = 0;
                                if (value_5 >= value_11) {
                                    value_9 = 0;
                                    if ((u32)((s32)text_3 - (s32)text) >= value_2) {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            } else {
                                value_9 = GetLastError();
                                break;
                            }
                        }
                        value_6 = 0;
                    } else {
                        goto L26_l;
                    }
                } else if (WriteFile(*(s32 *)value_10, (s32)text, value_2, (u32)&frame.value_3, 0) != 0) {
                    value_4 = frame.value_3;
                    value_9 = 0;
                    count = 0;
                } else {
                    value_9 = GetLastError();
                    count = 0;
                    value_4 = 0;
                }
                if (value_4 == value_6) {
                    if (value_9 != value_6) {
                        if (value_9 == 5) {
                            error_number = 9;
                            g_00de2f90 = 5;
                            goto L31_l;
                        }
                        fn_0094b2a0(value_9);
                        goto L31_l;
                    }
                } else {
                    result = value_4 - count;
                    goto L32_l;
                }
            L26_l:;
                ;
                if ((s8)(*(s8 *)(*(s32 *)value_8 + value_7 + 4) & 64) == 0 || *text != 26) {
                    error_number = 28;
                    g_00de2f90 = value_6;
                    goto L31_l;
                }
            }
            result = 0;
            goto L32_l;
        }
    }
    g_00de2f90 = 0;
    error_number = 9;
L31_l:;
    ;
    result = -1;
L32_l:;
    ;
    return result;
}
