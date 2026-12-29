#include "game.h"

RbArgentina *RbArgentina::construct_argentina_rules_rb_korea(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096ed14;
    self->field_4 = 0;
    self->field_5 = 0x24;
    self->field_6 = 5;
    u32 first = NORTHERN_IRELAND;
    self->field_17 = first;
    u32 second = EUROPE;
    self->field_1b = second;
    self->field_1f = 0x24;
    self->field_20 = 0xff;
    self->field_21 = 1;
    self->field_22 = 0;
    return self;
}
