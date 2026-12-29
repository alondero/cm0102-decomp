#include "game.h"
namespace here {
    s32 fn_0094c0fe(s32, s32, s32, s32, s32, s32, s32, s32) throw();
}

extern "C" u32 fn_0094df8b(char *count, char *count_2)
{
    s32 value;
    s32 result;
    u16 value_2;
    u16 value_3;
    char *count_3;
    char *count_4;
    if (is_multibyte_codepage == 0) {
        result = string_length_checked(count, count_2);
    } else {
        count_3 = count_2 - 1;
        count_4 = count - 1;
        while (1) {
            u8 value_4 = *(u8 *)count;
            count++;
            count_4++;
            if ((s8)(*(s8 *)((u32)multibyte_type_flags + value_4) & 4) != 0) {
                if (*count == 0) {
                    value_2 = 0;
                } else {
                    s32 value_5 = here::fn_0094c0fe(multibyte_locale, 512, (s32)count_4, 2, (u32)&value, 2, multibyte_codepage, 1);
                    if (value_5 == 1) {
                        value_2 = *(u8 *)&value;
                    } else if (value_5 == 2) {
                        value_2 = *(u8 *)&value * 256 + *((u8 *)&value + 1);
                    } else {
                        break;
                    }
                    count++;
                    count_4++;
                }
            } else {
                value_2 = value_4;
                if ((s8)(*(s8 *)((u32)multibyte_type_flags + value_4) & 16) == 16) {
                    value_2 = *(u8 *)((u32)case_map_table + value_4);
                }
            }
            u8 value_6 = *(u8 *)count_2;
            count_2++;
            count_3++;
            if ((s8)(*(s8 *)((u32)multibyte_type_flags + value_6) & 4) != 0) {
                if (*count_2 == 0) {
                    value_3 = 0;
                } else {
                    s32 value_7 = here::fn_0094c0fe(multibyte_locale, 512, (s32)count_3, 2, (u32)&value, 2, multibyte_codepage, 1);
                    if (value_7 == 1) {
                        value_3 = *(u8 *)&value;
                    } else if (value_7 == 2) {
                        value_3 = *(u8 *)&value * 256 + *((u8 *)&value + 1);
                    } else {
                        break;
                    }
                    count_2++;
                    count_3++;
                }
            } else {
                value_3 = value_6;
                if ((s8)(*(s8 *)((u32)multibyte_type_flags + value_6) & 16) == 16) {
                    value_3 = *(u8 *)((u32)case_map_table + value_6);
                }
            }
            if (value_3 == value_2) {
                if (value_2 == 0) {
                    result = 0;
                    return result;
                }
            } else {
                result = value_3 < value_2 ? 1 : -1;
                return result;
            }
        }
        result = 0x7fffffff;
    }
    return result;
}
