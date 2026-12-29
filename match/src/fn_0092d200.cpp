#include "game.h"
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 WorldCup::set_up_rules_2()
{
    this->field_43 = 2;
    this->field_c7 = 2;
    this->points_for_win = 3;
    this->field_be = 2;
    this->field_3c = 1;
    this->points_for_draw = 1;
    this->field_c4 = 10;
    this->sort_rules = 4;
    this->field_c6 = 1;
    this->field_c8 = 0;
    this->field_4a = 3;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_3a = 1000;
    this->field_49 = 7;
    Date draw_date(15, 11, this->year, -1);
    this->seeding_day = draw_date.day;
    this->seeding_year_offset = -1;
    Date start_date(27, 11, this->year, -1);
    this->field_b6 = start_date.day;
    this->field_b8 = -1;
    this->rounds = ((V3c_0 *)(s32)this)->call(-1, (s32)this + 169, (s32)&this->field_3a, 0);
    return 1;
}
