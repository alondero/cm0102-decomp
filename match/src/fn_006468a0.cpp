#include "game.h"
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 ItaSerB::set_up_rules_2()
{
    this->field_3c = 2;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_c4 = 2;
    this->field_ab = 0;
    this->field_db = 0;
    this->field_42 = 1;
    this->sort_rules = 1;
    this->field_c6 = 2;
    this->field_c7 = 4;
    this->field_c8 = 0;
    this->field_be = 4;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 4;
    this->field_1c = ITALIAN_SERIE_A;
    this->field_20 = ITALIAN_SERIE_C1_A;
    this->field_d9 |= 64;
    this->field_52 = 2;
    this->field_49 = 7;
    this->field_4a = 3;
    this->field_e6 = 1;
    this->rounds = ((V3c_0 *)(s32)this)->call(-1, (s32)&this->round_count, (s32)this + 58, 0);
    return 1;
}
