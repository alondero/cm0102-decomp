#include "game.h"
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 AusNsl::set_up_rules_2()
{
    this->field_ab = 0;
    this->field_c8 = 0;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_c4 = 2;
    this->field_c6 = 2;
    this->field_52 = 2;
    this->field_3c = 3;
    this->field_c2 = 3;
    this->field_4a = 3;
    this->field_c3 = 1;
    this->field_42 = 1;
    this->field_c5 = 1;
    this->field_c7 = 4;
    this->field_be = 6;
    this->field_1c = -1;
    this->field_20 = -1;
    this->field_d9 = 40;
    this->field_49 = 4;
    this->field_ba = ((V3c_0 *)(s32)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}
