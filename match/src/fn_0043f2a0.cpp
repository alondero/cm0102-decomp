#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void BrazilRules::set_squad_limits(s32 competition, s32 limits)
{
    memset((s32 *)limits, -1, 42);
    if (competition != 0 && *(s32 *)competition != g_009cf684) {
        *(s8 *)(limits + 2) = 2;
    }
}
