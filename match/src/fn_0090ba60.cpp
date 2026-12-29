#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void Utils::set_squad_limits(s32 competition, s32 limits)
{
    memset((s32 *)limits, -1, 42);
    if (competition != 0 && *(s32 *)competition != AMERICAN_MLS_ALL_STARS) {
        *(s8 *)(limits + 2) = 4;
    }
}
