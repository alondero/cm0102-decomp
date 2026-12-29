#include "game.h"

extern "C" s32 fn_009451fc(s32 value, s32 value_2, s32 value_3, s32 value_4)
{
    if ((*(s32 *)(value + 4) & 6) != 0) {
        *(s32 *)value_4 = value_2;
        return 3;
    }
    return 1;
}
