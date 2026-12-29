#include "game.h"

s32 compare_nation_names_setup(s32 left, s32 right)
{
    s32 left_nation = *(s32 *)left;
    s32 right_nation = *(s32 *)right;
    if (left_nation == 0) {
        return 1;
    }
    if (right_nation == 0) {
        return -1;
    }
    return compare_text_folded((char *)(left_nation + 87), (char *)(right_nation + 87), 1, 0);
}
