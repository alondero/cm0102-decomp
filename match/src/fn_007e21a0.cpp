#include "game.h"

RbArgentina *RbArgentina::construct_finnish_cup_rules_rb_russia(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096edf4;
    self->field_4 = 1;
    self->field_5 = 0x19;
    self->field_6 = 0x05;
    u32 value = SCOTLAND;
    self->field_17 = value;
    value = EUROPE;
    self->field_1b = value;
    self->field_20 = 0x19;
    self->field_1f = 0x18;
    self->field_21 = 1;
    self->field_22 = 0;
    return self;
}
