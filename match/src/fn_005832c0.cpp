#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void EuropeanAwards::set_default_dates(u32 value, s32 dates)
{
    memset((s32 *)dates, -1, 42);
}
