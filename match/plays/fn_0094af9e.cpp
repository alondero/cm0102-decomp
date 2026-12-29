#include "game.h"

extern "C" u32 fn_0094af9e(s32 value)
{
    char *text;
    s32 result = 0;
    s32 value_2 = *(s32 *)(value + 12);
    if ((s8)(value_2 & 3) == 2) {
        result = 0;
        if ((s16)(value_2 & 264) != 0) {
            text = (char *)*(s32 *)(value + 8);
            s32 value_3 = *(s32 *)value - (s32)text;
            result = 0;
            if (value_3 > 0) {
                if (fn_0094b5d6(*(s32 *)(value + 16), text, value_3) == value_3) {
                    s32 value_4 = *(s32 *)(value + 12);
                    result = 0;
                    if ((s8)(value_4 & 128) != 0) {
                        *(s32 *)(value + 12) = value_4 & 0xfffffffdu;
                        result = 0;
                    }
                } else {
                    *(s32 *)(value + 12) = *(s32 *)(value + 12) | 32;
                    result = -1;
                }
            }
        }
    }
    *(s32 *)(value + 4) = 0;
    *(s32 *)value = *(s32 *)(value + 8);
    return result;
}
