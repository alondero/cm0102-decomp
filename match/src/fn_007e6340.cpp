#include "game.h"

s32 FraFirst::destroy_french_first_division()
{
    FraFirst *self = this;
    self->field_0 = g_0096efe4;
    return self->free_competition_buffers();
}
