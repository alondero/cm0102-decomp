#include "game.h"

RbArgentina *RbArgentina::construct_asia_rules_rb_england(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096eb34;
    self->field_4 = 2;
    self->field_5 = 1;
    self->field_6 = 0x0a;
    self->field_17 = 0xffffffffu;
    self->field_1b = EUROPE;
    *(s8 *)&self->field_1f = -1;
    *(s8 *)&self->field_20 = -1;
    self->field_21 = 1;
    self->field_22 = 0;
    return self;
}
