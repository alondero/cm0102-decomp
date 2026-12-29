#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void UefaCup::set_registration_limits(s32 club, s32 limits)
{
    memset((s32 *)limits, -1, 42);
    s32 competition_id = *(s32 *)club;
    if (competition_id != TURKISH_PREMIER_DIVISION && competition_id != TURKISH_CUP) {
        if (competition_id == g_009cf8d0) {
            *(s8 *)(limits + 2) = 0;
            return;
        }
        if (*(s32 *)*(s32 *)(club + 20) == RESERVE) {
            *(s8 *)(limits + 22) = 21;
            *(s8 *)(limits + 23) = 0;
            *(s32 *)(limits + 38) = RESERVE;
            return;
        }
    } else {
        *(s8 *)(limits + 2) = 6;
    }
}
