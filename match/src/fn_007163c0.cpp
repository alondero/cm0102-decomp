#include "game.h"
struct T {
    s32 fn_005b5270(s8);
};

s32 MatchPl::get_player_instructions()
{
    return ((T *)(this->team_side * 0x18e3 + this->match_engine + 0x91e2))->fn_005b5270(this->position_slot);
}
