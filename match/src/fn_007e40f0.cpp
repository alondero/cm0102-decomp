#include "game.h"

RbArgentina *RbArgentina::construct_usa_rules(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = g_0096ef14;
    self->field_4 = 0;
    self->field_5 = 0x1e;
    self->field_6 = 10;
    self->field_17 = UNITED_STATES;
    self->field_1b = NORTH_AMERICA;
    self->field_1f = 0x1e;
    *(s8 *)&self->field_20 = -1;
    *(s8 *)&self->field_21 = -1;
    self->field_22 = 0;
    return self;
}
