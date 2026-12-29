#include "game.h"

Menubar *Menubar::clear_menubar()
{
    Menubar *self = this;
    self->field_0 = 0;
    self->field_1 = 0;
    self->field_5 = 0;
    self->field_6 = 0;
    self->field_a = -1;
    self->field_c = 0;
    self->field_d4 = -1;
    self->field_d6 = 1;
    self->field_d7 = -1;
    self->field_d9 = 0;
    self->field_da = 0;
    self->field_de = 0;
    self->field_e2 = 0;
    self->field_e6 = 0;
    self->field_ea = 0;
    self->field_ee = 0;
    self->field_f2 = 0;
    return self;
}
