#include "game.h"

s8 MatchPl::has_both_flag_sets()
{
    s16 other_flags;
    MatchEng *match;
    s16 flags;
    MatchEng *second_match;
    second_match = (MatchEng *)this->match_engine;
    if (second_match != 0) {
        flags = second_match->get_outfield_slot_value(this);
    } else {
        flags = 0;
    }
    if ((s16)(flags & 2176) != 0) {
        match = (MatchEng *)this->match_engine;
        if (match != 0) {
            other_flags = match->get_outfield_slot_value_2(this);
        } else {
            other_flags = 0;
        }
        if ((s16)(other_flags & 2176) != 0) {
            return 1;
        }
    }
    return 0;
}
