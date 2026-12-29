#include "game.h"

RbArgentina *RbArgentina::construct_international_rules(s32 file)
{
    RbArgentina *self = this;
    self->construct_rule_book(file);
    self->field_17 = -1;
    self->field_1b = -1;
    *(s8 *)&self->field_1f = -1;
    *(s8 *)&self->field_20 = -1;
    self->field_0 = g_0096ec34;
    self->field_4 = 3;
    self->field_5 = 0;
    *(s8 *)&self->field_21 = -1;
    self->field_6 = 10;
    self->field_22 = 0;
    return self;
}
