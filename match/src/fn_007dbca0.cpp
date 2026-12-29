#include "game.h"

RbArgentina *RbArgentina::construct_belgian_cup_rules_rb_belgium_cup(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096ea74;
    self->field_4 = 0;
    self->field_5 = 4;
    self->field_6 = 5;
    u32 value = BELGIUM;
    self->field_17 = value;
    value = EUROPE;
    self->field_1b = value;
    self->field_20 = 5;
    self->field_1f = 4;
    self->field_21 = 1;
    self->field_22 = 0;
    return self;
}
