#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void EnglandRules::set_default_dates(s32 value, s32 dates)
{
    memset((s32 *)dates, -1, 42);
    *(s8 *)(dates + 5) = 3;
}
