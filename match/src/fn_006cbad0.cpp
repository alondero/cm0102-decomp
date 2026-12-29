#include "game.h"

u8 MatchEng::is_space_ahead_of_player(MatchPl *player)
{
    s8 next_row;
    s8 column = player->pitch_column;
    s8 side = player->get_team_index() == 0;
    s32 value = (s32)&player->pitch_row;
    if (player->get_team_index() == 1) {
        next_row = *(s8 *)value - 1;
        if (next_row < 0) {
            return 0;
        }
    } else {
        next_row = *(s8 *)value + 1;
        if (next_row > 11) {
            return 0;
        }
    }
    if (column < 8) {
        if (*(s8 *)((s32)this + side + next_row * 90 + column * 1080 + 0x25ee) == 0) {
            return 1;
        }
    }
    if (column > 0 && *(s8 *)((s32)this + side + next_row * 90 + column * 1080 + 0x1d7e) == 0) {
        return 1;
    }
    s8 result = *(s8 *)((s32)this + side + next_row * 90 + column * 1080 + 0x21b6) == 0;
    return result;
}
