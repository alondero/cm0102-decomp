#include "game.h"
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

s32 League::set_up_rules_fra_first()
{
    s16 year = this->year;
    this->times_played = 2;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_c4 = 2;
    this->field_ab = 0;
    this->field_db = 0;
    this->field_42 = 1;
    this->sort_rules = 1;
    this->field_c6 = 2;
    this->field_c7 = 3;
    this->field_be = 0;
    this->field_bf = 0;
    this->field_c0 = 0;
    if (year == 2001) {
        this->field_c1 = 2;
    } else {
        this->field_c1 = 3;
    }
    this->field_d9 = 131;
    this->field_49 = 5;
    this->field_4a = 3;
    this->field_1c = -1;
    s32 value = FRENCH_SECOND_DIVISION;
    this->field_20 = value;
    this->field_52 = 2;
    this->fixture_list = (char *)(((V3c_0 *)(s32)this)->call(-1, (s32)&this->round_count, (s32)&this->competition_name_id, 0));
    return 1;
}
