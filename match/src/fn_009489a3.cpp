#include "game.h"
#pragma optimize("s", on)
extern "C" u8 g_0096711c[];
namespace here {
    s32 fn_00945a60(s32, s32) throw();
    s32 fn_00946540(s32, s32) throw();
    s32 fn_00946fa0(s32, s32, s32) throw();
}

extern "C" u32 fn_009489a3()
{
    char text[4240];
    char text_2[260];
    u8 text_3[148];
    s32 value;
    s32 result;
    char *text_4;
    s8 *count;
    char *text_5;
    char *count_2;
    char *count_3;
    *(s32 *)text_3 = 148;
    if ((*(s32 (__stdcall **)(s32))g_009670c8)((u32)text_3) != 0 && *(s32 *)&text_3[16] == 2 && *(u32 *)&text_3[4] >= 5) {
        result = 1;
    } else {
        if ((*(s32 (__stdcall **)(s32, s32, s32))g_00967118)((u32)g_009714e0, (u32)text, 0x1090) != 0) {
            count_3 = text;
            if (text[0] != 0) {
                do {
                    s8 value_2 = *count_3;
                    if (value_2 >= 97 && value_2 <= 122) {
                        *count_3 = value_2 - 32;
                    }
                    count_3++;
                } while (*count_3 != 0);
            }
            if (here::fn_00946fa0((u32)g_009714c8, (u32)text, 22) == 0) {
                text_5 = text;
            } else {
                (*(void (__stdcall **)(s32, s32, s32))g_0096711c)(0, (u32)text_2, 260);
                count_2 = text_2;
                if (text_2[0] != 0) {
                    do {
                        s8 value_3 = *count_2;
                        if (value_3 >= 97 && value_3 <= 122) {
                            *count_2 = value_3 - 32;
                        }
                        count_2++;
                    } while (*count_2 != 0);
                }
                text_5 = (char *)here::fn_00945a60((u32)text, (u32)text_2);
            }
            if (text_5 != 0) {
                text_4 = (char *)here::fn_00946540((s32)text_5, 44);
                if (text_4 != 0) {
                    s32 value_4 = (s32)(text_4 + 1);
                    count = (s8 *)value_4;
                    if (*(s8 *)value_4 != 0) {
                        do {
                            if (*count == 59) {
                                *count = 0;
                            } else {
                                count++;
                            }
                        } while (*count != 0);
                    }
                    result = fn_0094eece(value_4, 0, 10);
                    if (result == 2 || result == 3 || result == 1) {
                        return result;
                    }
                }
            }
        }
        fn_00948976((u32)&value);
        result = *(u8 *)&value < 6 ? 2 : 3;
    }
    return result;
}
