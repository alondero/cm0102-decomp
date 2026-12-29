#include "game.h"

s8 MatchEng::count_players_marking(MatchPl *player)
{
    MatchPl *opponent;
    opponent = (MatchPl *)((s32)this + (player->get_team_index() == 0) * 0x22d8 + 0x4796);
    s8 count = 0;
    for (s32 left = 20; left != 0; left--) {
        if (opponent->position_slot >= 0 && opponent->get_marking_target() == player) {
            count++;
        }
        opponent = (MatchPl *)&opponent->field_1ae[4];
    }
    return count;
}
