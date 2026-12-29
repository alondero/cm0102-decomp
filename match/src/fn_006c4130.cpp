#include "game.h"

s8 MatchEng::get_offside_margin(MatchPl *player)
{
    s8 row = player->pitch_row;
    if (player == this->ball_carrier) {
        return 0;
    }
    if (player->get_team_index() == 1) {
        return this->field_8eb0 - row;
    }
    return row - this->field_8eaf;
}
