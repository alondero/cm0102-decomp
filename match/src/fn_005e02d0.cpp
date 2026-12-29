#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void GermanyRules::set_squad_limits(s32 competition, s32 limits)
{
    memset((s32 *)limits, -1, 42);
    if (competition != 0 && *(s32 *)competition == GERMAN_CUP) {
        *(s8 *)(limits + 5) = 3;
        return;
    }
    *(s8 *)(limits + 5) = 5;
}
