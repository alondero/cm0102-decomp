#include "game.h"
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

s32 PolSecond::set_up_rules_3()
{
    s16 year = this->year;
    this->field_3c = 2;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_c4 = 2;
    this->field_ab = 0;
    this->field_db = 0;
    this->field_42 = 1;
    this->sort_rules = 4;
    this->field_c6 = 1;
    this->field_c7 = 2;
    this->field_be = 2;
    this->field_bf = 2;
    this->field_c0 = 0;
    if (year == 2001) {
        this->field_c1 = 6;
    } else {
        this->field_c1 = 4;
    }
    s32 nation = POLISH_FIRST_DIVISION;
    this->field_1c = nation;
    this->field_52 = 0;
    this->field_4a = 3;
    this->field_d9 = 3;
    this->field_20 = -1;
    this->field_49 = 7;
    this->rounds = ((V3c_0 *)(s32)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}
