#include "game.h"

s32 compare_indexed_records(s32 left, s32 right)
{
    if (left == 0) {
        return -1;
    }
    if (right == 0) {
        return 1;
    }
    s32 left_index = *(s32 *)left;
    s32 right_index = *(s32 *)right;
    if (left_index == right_index) {
        return 0;
    }
    return left_index - right_index;
}
