#include "game.h"

extern "C" char *fn_0094700c(char *result, s32 value, char *text)
{
    char *count;
    s32 count_2;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    if (value <= 0) {
        return 0;
    }
    count_2 = value - 1;
    count = result;
    if (count_2 != 0) {
        count = result;
        while (1) {
            value_4 = *(s32 *)(text + 4) -= 1;
            if (value_4 >= 0) {
                value_3 = *(s32 *)text;
                value_2 = *(u8 *)value_3;
                *(s32 *)text = value_3 + 1;
            } else {
                value_2 = fn_0094b307((s32)text);
            }
            if (value_2 != -1) {
                *count = value_2;
                count++;
                if ((s8)value_2 != 10) {
                    count_2--;
                    if (count_2 == 0) {
                        break;
                    }
                } else {
                    break;
                }
            } else {
                if (count == result) {
                    result = 0;
                    goto L11_l;
                }
                break;
            }
        }
    }
    *count = 0;
L11_l:;
    ;
    return result;
}
