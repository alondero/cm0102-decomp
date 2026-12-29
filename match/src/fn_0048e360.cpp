#include "game.h"

s32 Comp::is_round_flag_clear(s32 record, s32 value)
{
    return get_stage_code_digit(*(s16 *)(record + 48)) == 0;
}
