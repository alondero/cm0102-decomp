#include "game.h"

s32 FraFirst::destroy_french_division()
{
    FraFirst *self = this;
    self->field_0 = g_0096f074;
    return self->free_competition_buffers();
}
