#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void ScoChalCup::get_challenge_cup_limits(s32 club, s32 limits)
{
    memset((s32 *)limits, -1, 42);
    if (club != 0 && *(s32 *)club == RUSSIAN_FIRST_DIVISION) {
        *(s8 *)(limits + 2) = 3;
    }
}
