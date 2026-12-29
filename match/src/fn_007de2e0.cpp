#include "game.h"

RbArgentina *RbArgentina::construct_finnish_cup_rules_rb_france(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096ebb4;
    self->field_4 = 1;
    self->field_5 = 0x0e;
    self->field_6 = 0x0a;
    u32 value = GERMANY;
    self->field_17 = value;
    value = EUROPE;
    self->field_1b = value;
    self->field_20 = 0x0e;
    self->field_1f = 0x0d;
    self->field_21 = 1;
    self->field_22 = 0;
    return self;
}
