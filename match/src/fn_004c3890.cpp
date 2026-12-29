#include "game.h"
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 ConmebolLiber::set_up_rules_2()
{
    this->field_3c = 2;
    this->field_c6 = 2;
    this->field_be = 2;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_c4 = 7;
    this->field_c7 = 3;
    this->field_4a = 3;
    this->field_42 = 2;
    this->sort_rules = 1;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_1c = -1;
    this->field_20 = -1;
    this->field_49 = 7;
    Date date(15, 0, *(u16 *)&this->year, -1);
    this->field_b6 = date.day;
    this->field_b8 = 0;
    this->field_28 = 0x1e8480;
    this->rounds = ((V3c_0 *)(s32)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}
