#include "game.h"

RbArgentina *RbArgentina::construct_brazil_national_rules_rb_scotland_cup(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096ee14;
    self->field_4 = 0;
    self->field_5 = 0x18;
    self->field_6 = 5;
    u32 first = SCOTLAND;
    self->field_17 = first;
    u32 second = EUROPE;
    self->field_1b = second;
    self->field_1f = 0x18;
    self->field_20 = 0x19;
    self->field_21 = 1;
    self->field_22 = 0;
    return self;
}
