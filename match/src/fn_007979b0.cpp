#include "game.h"
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 OceaniaClubChamp::set_up_rules_2()
{
    this->points_for_win = 3;
    this->field_3c = 1;
    this->points_for_draw = 1;
    this->field_43 = 2;
    this->field_c6 = 2;
    this->field_be = 2;
    this->field_c4 = 8;
    this->sort_rules = 1;
    this->field_c7 = 4;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_d9 = 40;
    this->field_49 = 3;
    this->field_4a = 3;
    Date start_date(20, 7, this->year, 5);
    this->field_b6 = start_date.day;
    this->field_b8 = 0;
    this->rounds = ((V3c_0 *)(s32)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}
