#include "game.h"

RbArgentina *RbArgentina::construct_finnish_cup_rules(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096eb54;
    self->field_4 = 1;
    self->field_5 = 0x0b;
    self->field_6 = 7;
    u32 value = FINLAND;
    self->field_17 = value;
    value = EUROPE;
    self->field_1b = value;
    self->field_20 = 0x0b;
    self->field_1f = 0x0a;
    self->field_21 = 1;
    self->field_22 = 0;
    return self;
}
