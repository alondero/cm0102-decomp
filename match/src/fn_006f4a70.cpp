#include "game.h"

u8 MatchPl::get_team_goals_2()
{
    if (this->team_side != 0) {
        return *(s8 *)(this->match_engine + 0xf5bd);
    }
    return *(s8 *)(this->match_engine + 0xf5f3);
}
