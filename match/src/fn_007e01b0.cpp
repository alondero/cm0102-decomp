#include "game.h"

RbArgentina *RbArgentina::construct_japan_cup_rules(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096ecb4;
    self->field_4 = 1;
    self->field_5 = 0x14;
    self->field_6 = 0xa;
    u32 value = JAPAN;
    self->field_17 = value;
    value = ASIA;
    self->field_1b = value;
    self->field_20 = 0x14;
    self->field_1f = 0x13;
    self->field_21 = 0xff;
    self->field_22 = 0;
    return self;
}
