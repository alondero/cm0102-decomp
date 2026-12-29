#include "game.h"

RbArgentina *RbArgentina::construct_sweden_league_rules(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096eeb4;
    self->field_4 = 0;
    self->field_5 = 0x1c;
    self->field_6 = 0xc;
    u32 first = SWEDEN;
    self->field_17 = first;
    u32 second = EUROPE;
    self->field_1b = second;
    self->field_1f = 0x1c;
    self->field_20 = 0x1d;
    self->field_21 = 1;
    self->field_22 = 0;
    return self;
}
