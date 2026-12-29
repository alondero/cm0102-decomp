#include "game.h"

RbArgentina *RbArgentina::construct_belgian_cup_rules_rb_brazil_national(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096eab4;
    self->field_4 = 1;
    self->field_5 = 7;
    self->field_6 = 5;
    u32 value = BRAZIL;
    self->field_17 = value;
    value = SOUTH_AMERICA;
    self->field_1b = value;
    self->field_20 = 7;
    self->field_1f = 6;
    self->field_21 = 2;
    self->field_22 = 0;
    return self;
}
