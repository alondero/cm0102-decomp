#include "game.h"

RbArgentina *RbArgentina::construct_france_rules(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096eb94;
    self->field_4 = 0;
    self->field_5 = 0xc;
    self->field_6 = 5;
    u32 first = FRANCE;
    self->field_17 = first;
    u32 second = EUROPE;
    self->field_1b = second;
    self->field_1f = 0xc;
    self->field_20 = 0xff;
    self->field_21 = 1;
    self->field_22 = 0;
    return self;
}
