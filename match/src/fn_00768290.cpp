#include "game.h"

NationAwards *NationAwards::init_nation_awards()
{
    NationAwards *self = this;
    self->field_0 = g_0096da10;
    self->awards = 0;
    self->field_8 = 0;
    self->field_a = 0;
    return self;
}
