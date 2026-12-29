#include "game.h"
struct T {
    s32 get_outfield_slot_value_2(s32);  // fn_006c38f0
};

s32 MatchScreens::get_player_flags_2()
{
    MatchEng *match;
    match = this->field_19e;
    if (match != 0) {
        return ((T *)match)->get_outfield_slot_value_2((s32)this);
    }
    return 0;
}
