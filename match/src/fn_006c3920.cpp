#include "game.h"

s16 MatchEng::get_player_slot_value(MatchScreens *player)
{
    s8 slot = player->field_1a;
    if (slot >= 0 && slot <= 10) {
        return ((s16 *)((s32 *)this)[player->field_27 + 9135])[slot];
    }
    return 0;
}
