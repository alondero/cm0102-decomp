#include "game.h"

s8 MatchEng::should_team_defend_lead(s8 team)
{
    Club *club;
    s32 fixture = (s32)this->fixture;
    s8 value = *(s8 *)(fixture + 58);
    if (value != 1 && value != 9) {
        if (team != 0) {
            club = (Club *)*(s32 *)(fixture + 32);
        } else {
            club = (Club *)*(s32 *)(fixture + 28);
        }
        if (is_managed_by_human(club, 0, *(s8 *)(fixture + 64), 0, 0) != 0) {
            if ((*(s32 *)((s32)this + team * 0x18e3 + 0x9766) & 0x4000) != 0) {
                return 1;
            }
        } else {
            s8 value_2 = *(s8 *)(team + (s32)this + 427);
            if (value_2 == 3 || value_2 == 4) {
                return 1;
            }
        }
    }
    return 0;
}
