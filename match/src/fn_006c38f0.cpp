#include "game.h"

s16 MatchEng::get_outfield_slot_value_2(MatchPl *player)
{
    s8 slot = player->position_slot;
    if (slot >= 0 && slot <= 10) {
        return ((s16 *)((s32 *)this)[player->team_side + 9137])[slot];
    }
    return 0;
}
