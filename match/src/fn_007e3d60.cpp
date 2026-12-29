#include "game.h"

RbArgentina *RbArgentina::construct_brazil_national_rules_rb_turkey_cup(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096eef4;
    self->field_4 = 0;
    self->field_5 = 0x25;
    self->field_6 = 7;
    u32 first = TURKEY;
    self->field_17 = first;
    u32 second = EUROPE;
    self->field_1b = second;
    self->field_1f = 0x25;
    self->field_20 = 0x26;
    self->field_21 = 1;
    self->field_22 = 0;
    return self;
}
