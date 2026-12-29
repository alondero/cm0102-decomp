#include "game.h"

RbArgentina *RbArgentina::construct_south_america_rules(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096ee34;
    self->field_4 = 2;
    self->field_5 = 2;
    self->field_6 = 10;
    self->field_17 = 0xffffffffu;
    self->field_1b = SOUTH_AMERICA;
    *(s8 *)&self->field_1f = -1;
    *(s8 *)&self->field_20 = -1;
    self->field_21 = 2;
    self->field_22 = 0;
    return self;
}
