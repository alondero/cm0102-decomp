#include "game.h"

RbArgentina *RbArgentina::construct_denmark_rules(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096eaf4;
    self->field_4 = 0;
    self->field_5 = 8;
    self->field_6 = 1;
    u32 value = DENMARK;
    self->field_17 = value;
    value = EUROPE;
    self->field_1b = value;
    self->field_21 = 1;
    self->field_1f = 8;
    self->field_20 = 0xff;
    self->field_22 = 0;
    return self;
}
