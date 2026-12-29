#include "game.h"

s8 MatchMan::find_best_captain_slot()
{
    MatchPl *player;
    s16 best_score = 0;
    s8 best_index = -1;
    s8 i = 0;
    player = this->field_23;
    do {
        if (player->position_slot >= 0) {
            s16 result = rate_captain_suitability(0, player, this->club);
            if (best_index == -1 || result > best_score) {
                best_score = result;
                best_index = i;
            }
        }
        i++;
        player = (MatchPl *)&player->field_1ae[4];
    } while (i < 20);
    return best_index;
}
