#include "game.h"

RbArgentina *RbArgentina::construct_finnish_cup_rules_rb_spain_league(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096ee94;
    self->field_4 = 1;
    self->field_5 = 0x1d;
    self->field_6 = 0x0c;
    u32 value = SWEDEN;
    self->field_17 = value;
    value = EUROPE;
    self->field_1b = value;
    self->field_20 = 0x1d;
    self->field_1f = 0x1c;
    self->field_21 = 1;
    self->field_22 = 0;
    return self;
}
