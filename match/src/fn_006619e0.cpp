#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void JapEmpCup::set_window_limits(s32 club, s32 limits)
{
    memset((s32 *)limits, -1, 42);
    s32 value = *(s32 *)*(s32 *)(club + 20);
    if (value != ITALIAN_SERIE_B && value != ITALIAN_SERIE_A) {
        *(s8 *)(limits + 6) = 21;
        *(s8 *)(limits + 8) = 5;
        return;
    }
    *(s8 *)(limits + 6) = 21;
    *(s8 *)(limits + 8) = 4;
}
