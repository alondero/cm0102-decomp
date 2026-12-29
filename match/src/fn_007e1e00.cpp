#include "game.h"

RbArgentina *RbArgentina::construct_argentina_rules_rb_portugal(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096edd4;
    self->field_4 = 0;
    self->field_5 = 0x27;
    self->field_6 = 8;
    u32 first = RUSSIA;
    self->field_17 = first;
    u32 second = EUROPE;
    self->field_1b = second;
    self->field_1f = 0x27;
    self->field_20 = 0xff;
    self->field_21 = 1;
    self->field_22 = 0;
    return self;
}
