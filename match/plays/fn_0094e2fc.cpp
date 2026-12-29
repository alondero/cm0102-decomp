#include "game.h"
extern "C" __declspec(dllimport) s32 __stdcall MultiByteToWideChar(s32, s32, s32, s32, s32, s32);

extern "C" s32 fn_0094e2fc(s32 value, s32 value_2, s32 value_3)
{
    u32 max_char_bytes_2;
    s32 max_char_bytes_3;
    u8 value_4;
    if (value_2 != 0 && value_3 != 0) {
        value_4 = *(u8 *)value_2;
        if (value_4 == 0) {
            if (value != 0) {
                *(s16 *)value = 0;
            }
        } else {
            if (g_00de3048 == 0) {
                if (value != 0) {
                    *(s16 *)value = value_4;
                }
            } else {
                if ((s8)(*(s8 *)(char_type_table + value_4 * 2 + 1) & 128) != 0) {
                    max_char_bytes_3 = max_char_bytes;
                    if (max_char_bytes_3 > 1) {
                        if (value_3 >= max_char_bytes_3) {
                            if (MultiByteToWideChar(locale_codepage, 9, value_2, max_char_bytes_3, value, value != 0) != 0) {
                                return max_char_bytes;
                            }
                        } else {
                            goto L21_l;
                        }
                    }
                    max_char_bytes_2 = *(u32 *)&max_char_bytes;
                    if ((u32)value_3 >= max_char_bytes_2 && *(s8 *)(value_2 + 1) != 0) {
                        return max_char_bytes_2;
                    }
                } else if (MultiByteToWideChar(locale_codepage, 9, value_2, 1, value, value != 0) != 0) {
                    goto L14_l;
                }
            L21_l:;
                ;
                error_number = 42;
                return -1;
            }
        L14_l:;
            ;
            return 1;
        }
    }
    return 0;
}
