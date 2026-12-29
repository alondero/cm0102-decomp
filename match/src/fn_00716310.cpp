#include "game.h"
struct T {
    s64 fn_005b5270(u8);
};

s8 MatchPl::get_ball_instruction()
{
    MatchEng *match_engine;
    MatchEng *match_engine_2;
    match_engine_2 = (MatchEng *)this->match_engine;
    if ((match_engine_2 == 0 || match_engine_2->get_outfield_slot_value(this) != 1) && (((T *)(this->team_side * 0x18e3 + this->match_engine + 0x91e2))->fn_005b5270(this->position_slot) & 0x80000000i64) != 0) {
        return 3;
    }
    match_engine = (MatchEng *)this->match_engine;
    if ((match_engine == 0 || match_engine->get_outfield_slot_value(this) != 1) && (((T *)(this->team_side * 0x18e3 + this->match_engine + 0x91e2))->fn_005b5270(this->position_slot) & 0x80000) != 0) {
        return 4;
    }
    return 0;
}
