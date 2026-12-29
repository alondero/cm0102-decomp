#include "game.h"

s32 compare_scout_reports(s32 left, s32 right)
{
    if (left == 0) {
        return -1;
    }
    if (right == 0) {
        return 1;
    }
    if (*(s8 *)(left + 102) != -1) {
        if (*(s8 *)(right + 102) == -1) {
            return 1;
        }
        s32 left_key = *(s32 *)(left + 43);
        s32 right_key = *(s32 *)(right + 43);
        if (left_key != right_key) {
            return left_key - right_key;
        }
        left_key = *(s32 *)(left + 80);
        right_key = *(s32 *)(right + 80);
        if (left_key == right_key) {
            s8 left_minor = *(s8 *)(left + 92);
            s8 right_minor = *(s8 *)(right + 92);
            if (left_minor == right_minor) {
                return *(s8 *)(left + 93) - *(s8 *)(right + 93);
            }
            right_key = right_minor;
            left_key = left_minor;
        }
        return left_key - right_key;
    }
    return -1;
}
