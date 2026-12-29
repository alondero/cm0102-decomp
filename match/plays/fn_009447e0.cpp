#include "game.h"

u32 multiply_by_fraction(TeamAward *team_award, s16 fraction)
{
    s32 sign;
    if ((s32)team_award < 0) {
        team_award = (TeamAward *)-(s32)team_award;
        sign = -1;
        if (fraction < 0) {
            sign = 1;
        } else {
            goto L6_l;
        }
    } else {
        sign = 1;
        if (fraction < 0) {
            sign = -1;
        } else {
            goto L6_l;
        }
    }
    fraction = -fraction;
L6_l:;
    ;
    return (((u32)((u16)(s32)team_award * (u16)fraction) >> 14) + (u16)((s32)team_award >> 16) * (u16)fraction * 4) * sign;
}
