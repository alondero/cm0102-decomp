#include "game.h"
struct T {
    s8 fn_005b8dc0();
};

u8 MatchEng::get_team_formation_flag_2(s8 team)
{
    if (team != 0) {
        return ((T *)((s32)this + 0xaac5))->fn_005b8dc0();
    }
    return ((T *)((s32)this + 0x91e2))->fn_005b8dc0();
}
