#include "game.h"
struct T {
    s32 get_player_slot_value(s32);  // fn_006c3920
};

s32 MatchScreens::get_player_other_flags()
{
    MatchEng *match;
    match = this->field_19e;
    if (match != 0) {
        return ((T *)match)->get_player_slot_value((s32)this);
    }
    return 0;
}
