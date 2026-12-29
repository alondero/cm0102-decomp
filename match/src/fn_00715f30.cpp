#include "game.h"

u8 MatchPl::get_offside_margin()
{
    MatchEng *match_engine;
    match_engine = (MatchEng *)this->match_engine;
    if (match_engine != 0) {
        return match_engine->get_offside_margin(this);
    }
    return -1;
}
