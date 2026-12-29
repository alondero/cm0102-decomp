#include "game.h"
struct T {
    s64 fn_005b5270(u8);
};

u8 MatchPl::get_forward_run_instruction()
{
    MatchEng *match_engine;
    if ((((T *)(this->team_side * 0x18e3 + this->match_engine + 0x91e2))->fn_005b5270(this->position_slot) & 0x20000) != 0) {
        return 1;
    }
    match_engine = (MatchEng *)this->match_engine;
    if ((match_engine == 0 || match_engine->get_outfield_slot_value(this) != 1) && (((T *)(this->team_side * 0x18e3 + this->match_engine + 0x91e2))->fn_005b5270(this->position_slot) & 0x40000000) != 0) {
        return 2;
    }
    return 0;
}
