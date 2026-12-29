#include "game.h"

Setup *Setup::construct_setup()
{
    Setup *self = this;
    self->field_8 = -1;
    self->field_9 = -1;
    self->field_4 = 4;
    self->field_0 = 129;
    self->field_a = 0;
    self->field_e = 1;
    self->field_10 = 1;
    return self;
}
