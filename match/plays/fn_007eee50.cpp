#include "game.h"
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 ScoFirst::set_up_rules_2()
{
    s32 flags;
    this->field_3c = 4;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_c4 = 2;
    this->field_42 = 1;
    this->sort_rules = 1;
    this->field_c6 = 2;
    this->field_c7 = 3;
    this->field_be = 1;
    if (this->year == 1999) {
        flags = 0;
        this->field_bf = 2;
        this->field_c0 = 0;
        this->field_c1 = 0;
    } else {
        flags = 0;
        this->field_c1 = 2;
        this->field_bf = 0;
        this->field_c0 = 0;
    }
    this->field_1c = SCOTTISH_PREMIER_DIVISION;
    this->field_20 = SCOTTISH_SECOND_DIVISION;
    this->field_4a = 3;
    this->field_49 = 5;
    this->rounds = ((V3c_0 *)(s32)this)->call(-1, (s32)this + 169, (s32)this + 58, flags);
    return 1;
}
