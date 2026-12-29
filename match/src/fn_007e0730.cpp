#include "game.h"

RbArgentina *RbArgentina::construct_argentina_rules_rb_japan_league(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096ecf4;
    self->field_4 = 0;
    self->field_5 = 0x2a;
    self->field_6 = 8;
    u32 first = SOUTH_KOREA;
    self->field_17 = first;
    u32 second = ASIA;
    self->field_1b = second;
    self->field_1f = 0x2a;
    self->field_20 = 0xff;
    self->field_21 = 0x29;
    self->field_22 = 0;
    return self;
}
