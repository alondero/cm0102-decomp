#include "game.h"

RbArgentina *RbArgentina::construct_finnish_cup_rules_rb_south_america(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096ee54;
    self->field_4 = 1;
    self->field_5 = 0x1b;
    self->field_6 = 0x0a;
    u32 value = SPAIN;
    self->field_17 = value;
    value = EUROPE;
    self->field_1b = value;
    self->field_20 = 0x1b;
    self->field_1f = 0x1a;
    self->field_21 = 1;
    self->field_22 = 0;
    return self;
}
