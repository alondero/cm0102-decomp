#include "game.h"

extern "C" u32 fn_0094a711(s32 count)
{
    s8 result;
    s32 value;
    if (fn_009465fc(*(s8 *)count) != 101) {
        do {
            count++;
            if (max_char_bytes > 1) {
                value = fn_0094c322(*(s8 *)count, 4);
            } else {
                value = (u8)(*(s8 *)(char_type_table + *(s8 *)count * 2) & 4);
            }
        } while (value != 0);
    }
    s8 value_2 = *(s8 *)count;
    *(s8 *)count = decimal_point;
    s32 value_3 = count + 1;
    while (1) {
        result = *(s8 *)value_3;
        *(s8 *)value_3 = value_2;
        s32 value_4 = value_3 + 1;
        value_2 = result;
        if (*(s8 *)value_3 == 0) {
            break;
        }
        value_3 = value_4;
    }
    return (u8)result;
}
