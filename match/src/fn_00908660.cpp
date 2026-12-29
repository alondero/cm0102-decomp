#include "game.h"

s32 UsaMls::set_up_rules_2()
{
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_c4 = 2;
    this->field_c6 = 2;
    this->field_c8 = 0;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_ab = 194;
    this->field_42 = 1;
    this->sort_rules = 1;
    this->field_c7 = 3;
    this->field_be = 1;
    this->field_1c = -1;
    this->field_20 = -1;
    this->field_d9 = 72;
    this->field_3c = 4;
    this->matches_per_team = 32;
    return 1;
}
