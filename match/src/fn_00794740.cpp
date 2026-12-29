#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void NorwayRules::fill_default_limits(s32 unused_value, s32 limits)
{
    memset((s32 *)limits, -1, 42);
    *(s8 *)(limits + 5) = 2;
}
