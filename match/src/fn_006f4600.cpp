#include "game.h"
struct T {
    s8 get_man_status(s8);  // fn_005b57c0
};

s8 MatchPl::get_marking_attribute()
{
    if ((s8)(((T *)(this->team_side * 0x18e3 + this->match_engine + 0x91e2))->get_man_status(this->position_slot) & 2) == 0) {
        return this->field_108;
    }
    return this->field_10a;
}
