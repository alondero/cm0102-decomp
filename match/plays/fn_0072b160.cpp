#include "game.h"

s32 compare_media_responses(s32 first, s32 second)
{
    s32 result;
    s32 result_2;
    s8 first_type;
    s8 value;
    s8 second_type;
    first_type = *(s8 *)(first + 2);
    if (first_type == 1 || first_type == 2 || first_type == 3) {
        second_type = *(s8 *)(second + 2);
        if (second_type == 1 || second_type == 2 || second_type == 3) {
            goto L11_l;
        }
    }
    if (first_type == 7 || first_type == 8) {
        value = *(s8 *)(second + 2);
        if (value == 7 || value == 8) {
            goto L11_l;
        }
    }
    result_2 = first_type - *(s8 *)(second + 2);
    if (result_2 != 0) {
        return result_2;
    }
L11_l:;
    ;
    result = *(u8 *)(first + 3) - *(u8 *)(second + 3);
    if (result == 0) {
        return (*(s8 *)first >> 1) - (*(s8 *)second >> 1);
    }
    return result;
}
