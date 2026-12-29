#include "game.h"
struct T {
    s32 get_shirt_person(s32, s32);  // fn_008ab480
};

Person *TacticsScreens::get_marking_target(s32 shirt, s32 opponent)
{
    u8 out_position[8];
    char unused[256];
    char unused_2[256];
    s8 instructions;
    if ((s8)shirt < 0 || (s8)shirt > 19) {
        REPORT_ERROR(tactics_screens_source, 0x1f11);
    } else {
        if (this->opponent_club != 0 && get_shirt_position(shirt, (u32)out_position, opponent) != 0 && ((T *)this)->get_shirt_person(shirt, opponent) != 0) {
            if (opponent == 0) {
                instructions = ((Formation *)((s32)this + 3652))->get_man_status(*(s32 *)out_position);
            } else {
                instructions = ((Formation *)(this->field_dea * 0x18e3 + (s32)this->match_engine + 0x91e2))->get_man_status(*(s32 *)out_position);
            }
            if ((s8)(instructions & 4) != 0) {
                if ((s8)(instructions & 8) != 0) {
                    if (opponent == 0) {
                        return ((Formation *)((s32)this + 3652))->get_slot_person(*(s32 *)out_position);
                    }
                    return ((Formation *)(this->field_dea * 0x18e3 + (s32)this->match_engine + 0x91e2))->get_slot_person(*(s32 *)out_position);
                }
                if ((s8)(instructions & 16) != 0) {
                    s8 opposite = get_opposite_shirt(shirt, opponent);
                    *(s8 *)&out_position[4] = opposite;
                    if (opposite > -1) {
                        return (Person *)((T *)this)->get_shirt_person(*(s32 *)&out_position[4], opponent == 0);
                    }
                }
            }
        }
    }
    return 0;
}
