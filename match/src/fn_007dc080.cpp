#include "game.h"

RbArgentina *RbArgentina::construct_brazil_national_rules(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096ea94;
    self->field_4 = 0;
    self->field_5 = 6;
    self->field_6 = 5;
    u32 first = BRAZIL;
    self->field_17 = first;
    u32 second = SOUTH_AMERICA;
    self->field_1b = second;
    self->field_1f = 6;
    self->field_20 = 7;
    self->field_21 = 2;
    self->field_22 = 0;
    return self;
}
