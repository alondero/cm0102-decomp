#include "game.h"
namespace here {
    void fn_00616f20(s8, s32, s32, s8);
}

s32 compare_positions_by_name(s32 left, s32 right)
{
    char second[200];
    char first[200];
    if (left == 0) {
        return 1;
    }
    if (right == 0) {
        return -1;
    }
    here::fn_00616f20(*(s8 *)left, (u32)first, 200, g_00ae232b);
    here::fn_00616f20(*(s8 *)right, (u32)second, 200, g_00ae232b);
    return compare_text_folded(first, second, 1, 0);
}
