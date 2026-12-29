#include "game.h"
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 ScoPrm::set_up_rules_2()
{
    s32 one;
    s32 zero;
    if (this->year == 1999) {
        zero = 0;
        one = 1;
        this->field_3c = 4;
        this->field_be = 0;
        this->field_bf = 0;
        this->field_c0 = 1;
        this->field_c1 = 0;
        this->matches_per_team = -1;
    } else {
        zero = 0;
        one = 1;
        this->field_3c = 3;
        this->field_be = 0;
        this->field_bf = 0;
        this->field_c0 = 0;
        this->field_c1 = 1;
        this->matches_per_team = 38;
    }
    this->field_a3 = zero;
    this->points_for_win = 3;
    this->points_for_draw = one;
    this->field_c4 = 2;
    this->field_ab = zero;
    this->field_db = zero;
    this->field_42 = one;
    this->sort_rules = one;
    this->field_c6 = 2;
    this->field_c7 = 3;
    this->field_1c = -1;
    this->field_20 = SCOTTISH_FIRST_DIVISION;
    s32 name_buffer = (s32)this + 169;
    this->field_4a = 3;
    this->field_52 = 2;
    this->field_49 = 5;
    this->rounds = ((V3c_0 *)(s32)this)->call(-1, name_buffer, (s32)this + 58, zero);
    if (this->year != 1999) {
        *(s16 *)name_buffer = 33;
    }
    return one;
}
