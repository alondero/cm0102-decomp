#include "game.h"
#pragma optimize("p", on)

u32 MatchScreens::get_player_weighted_score(MatchPl *player)
{
    if (player != 0 && player == this->field_1a6) {
        return (s32)((this->field_1a2 * 0.01 + 0.75) * (double)(this->field_ff + 5) * 2.5);
    }
    return (s32)(((this->field_1a2 * 0.01 + 0.75) * (double)this->field_ff + 5.0) * 0.5);
}
