#include "game.h"
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 FraThird::set_up_rules_2()
{
    this->field_3c = 2;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_c4 = 2;
    this->field_42 = 1;
    this->sort_rules = 1;
    this->field_c6 = 2;
    this->field_c7 = 3;
    if (this->year == 2001) {
        this->field_be = 4;
        this->field_c1 = 4;
    } else {
        this->field_be = 3;
        this->field_c1 = 4;
    }
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_1c = FRENCH_SECOND_DIVISION;
    this->field_49 = 3;
    this->field_20 = -1;
    this->field_4a = 3;
    this->matches_per_team = -1;
    this->field_d9 = 131;
    this->rounds = ((V3c_0 *)(s32)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}
