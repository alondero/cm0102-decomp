#include "game.h"

RbArgentina *RbArgentina::construct_argentina_rules_rb_asia(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096ea34;
    self->field_4 = 0;
    self->field_5 = 0x22;
    self->field_6 = 0x0a;
    u32 first = AUSTRALIA;
    self->field_17 = first;
    u32 second = OCEANIA;
    self->field_1b = second;
    self->field_1f = 0x22;
    self->field_20 = 0xff;
    self->field_21 = 0x23;
    self->field_22 = 0;
    return self;
}
