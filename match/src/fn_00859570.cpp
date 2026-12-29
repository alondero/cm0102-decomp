#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void SpainRules::get_substitute_limits(s32 competition, s32 limits)
{
    memset((s32 *)limits, -1, 42);
    s32 competition_id = *(s32 *)competition;
    if (competition_id != g_009cf624 && competition_id != g_009cf740) {
        s16 year = *(s16 *)(competition + 44);
        if (year == 2000) {
            *(s8 *)(limits + 5) = 4;
            return;
        }
        if (year != 2001 && year != 2002) {
            *(s8 *)(limits + 5) = 2;
            return;
        }
    } else {
        if (*(s16 *)(competition + 44) == 2000) {
            *(s8 *)(limits + 5) = 4;
            return;
        }
    }
    *(s8 *)(limits + 5) = 3;
}
