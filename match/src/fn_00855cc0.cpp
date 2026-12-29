#include "game.h"
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 SpaSecond::set_up_rules_2()
{
    this->field_3c = 2;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_c4 = 2;
    this->field_42 = 1;
    this->sort_rules = 4;
    this->field_c6 = 1;
    this->field_c7 = 2;
    this->field_c8 = 3;
    this->field_be = 3;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 4;
    this->field_1c = SPANISH_FIRST_DIVISION;
    if ((s8)(*(s8 *)(*(s32 *)(this->competition + 93) + 284) & 4) != 0) {
        this->field_20 = SPANISH_SECOND_DIVISION_B;
    } else {
        this->field_20 = -1;
    }
    this->field_52 = 2;
    this->field_4a = 3;
    this->field_d9 = 67;
    this->field_49 = 7;
    this->rounds = ((V3c_0 *)(s32)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}
