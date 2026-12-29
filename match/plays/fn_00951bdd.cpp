#include "game.h"

extern "C" u32 fn_00951bdd(s32 value)
{
    char **count;
    char *text;
    s32 count_2 = 0;
    if (value == 0) {
        return 0;
    }
    s32 value_2 = value + 4;
    if (*(s32 *)value != 0) {
        while (1) {
            count_2++;
            s32 value_3 = value_2 + 4;
            if (*(s32 *)value_2 == 0) {
                break;
            }
            value_2 = value_3;
        }
    }
    s32 allocate_2 = allocate(count_2 * 4 + 4);
    if (allocate_2 == 0) {
        fn_00947b09(9);
    }
    text = (char *)*(s32 *)value;
    count = (char **)allocate_2;
    while (1) {
        if (text != 0) {
            value += 4;
            *count = fn_00952f5b(text);
            text = (char *)*(s32 *)value;
            count++;
        } else {
            break;
        }
    }
    *count = 0;
    return allocate_2;
}
