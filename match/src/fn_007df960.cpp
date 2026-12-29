#include "game.h"

RbArgentina *RbArgentina::construct_finnish_cup_rules_rb_ireland(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096ec74;
    self->field_4 = 1;
    self->field_5 = 0x12;
    self->field_6 = 0x08;
    u32 value = ITALY;
    self->field_17 = value;
    value = EUROPE;
    self->field_1b = value;
    self->field_20 = 0x12;
    self->field_1f = 0x11;
    self->field_21 = 1;
    self->field_22 = 0;
    return self;
}
