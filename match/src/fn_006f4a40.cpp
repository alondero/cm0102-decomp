#include "game.h"

u8 MatchPl::get_team_goals()
{
    if (this->team_side != 0) {
        return ((MatchEng *)this->match_engine)->away_goals;
    }
    return ((MatchEng *)this->match_engine)->home_goals;
}
