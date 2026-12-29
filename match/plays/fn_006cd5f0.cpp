#include "game.h"

u8 MatchEng::is_player_in_offside_position(MatchPl *player)
{
    s32 row_ptr = (s32)&player->pitch_row;
    if (player->get_team_index() == 0) {
        s32 last_defender = this->field_f58e;
        if (last_defender != 0) {
            s8 result = *(s8 *)row_ptr <= *(s8 *)(last_defender + 259);
            return result;
        }
        s8 result_2 = *(s8 *)row_ptr <= 12;
        return result_2;
    }
    s32 other_defender = this->field_f592;
    if (other_defender != 0) {
        s8 result_3 = *(s8 *)row_ptr >= *(s8 *)(other_defender + 259);
        return result_3;
    }
    s8 result_4 = *(s8 *)row_ptr >= -1;
    return result_4;
}
