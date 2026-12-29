#include "game.h"

ClubScreens2 *ClubScreens2::construct()
{
    ClubScreens2 *self = this;
    self->field_0 = 65;
    self->field_4 = 8;
    self->field_c = 6;
    self->field_8 = 0x154a21;
    self->field_d = -1;
    self->field_e = -1;
    return self;
}
