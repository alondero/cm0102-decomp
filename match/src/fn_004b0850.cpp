#include "game.h"

s8 get_stage_code_digit(s32 code)
{
    if (code < 1000) {
        return code % 10;
    }
    return 0;
}
