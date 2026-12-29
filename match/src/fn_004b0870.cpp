#include "game.h"

u32 strip_stage_code_digit(u32 arg)
{
    s32 remainder = 0;
    s16 low = (s16)arg;
    if (low < 1000) {
        remainder = low % 10;
    }
    return arg - (u32)remainder;
}
