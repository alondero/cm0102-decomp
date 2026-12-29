#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void PorCup::set_cup_tiebreakers(s32 value, s32 rules)
{
    memset((s32 *)rules, -1, 42);
    *(s8 *)(rules + 2) = 5;
}
