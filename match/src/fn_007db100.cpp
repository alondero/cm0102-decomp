#include "game.h"

RbArgentina *RbArgentina::construct_argentina_rules(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096e9f4;
    self->field_4 = 0;
    self->field_5 = 3;
    self->field_6 = 0x0a;
    u32 first = ARGENTINA;
    self->field_17 = first;
    u32 second = SOUTH_AMERICA;
    self->field_1b = second;
    self->field_1f = 3;
    self->field_20 = 0xff;
    self->field_21 = 2;
    self->field_22 = 0;
    return self;
}
