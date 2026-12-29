#include "game.h"

s32 compare_by_club_then_person(s32 left, s32 right)
{
    if (left == 0) {
        return -1;
    }
    if (right == 0) {
        return 1;
    }
    s32 left_key = *(s32 *)(left + 4);
    s32 right_key = *(s32 *)(right + 4);
    if (left_key == right_key) {
        left_key = *(s32 *)left;
        if (left_key != -1) {
            right_key = *(s32 *)right;
            if (right_key != -1) {
                return left_key - right_key;
            }
        }
        return 0;
    }
    return left_key - right_key;
}
