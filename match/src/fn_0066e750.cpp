#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void KoreaRules::set_window_limits(s32 club, s32 limits)
{
    memset((s32 *)limits, -1, 42);
    *(s8 *)limits = 3;
}
