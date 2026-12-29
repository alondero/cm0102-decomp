#include "game.h"

u32 Formation::swap_header_words()
{
    Formation *self = this;
    self->field_0 = ((u32)self->field_0 & 0xff0000 | (u32)self->field_0 >> 16) >> 8 | ((u32)self->field_0 * 0x10000 | (u32)self->field_0 & 0xff00) * 256;
    self->field_4 = (self->field_4 & 0xff0000 | self->field_4 >> 16) >> 8 | (self->field_4 * 0x10000 | self->field_4 & 0xff00) * 256;
    self->field_8 = (self->field_8 & 0xff0000 | self->field_8 >> 16) >> 8 | (self->field_8 * 0x10000 | self->field_8 & 0xff00) * 256;
    self->field_c = (self->field_c & 0xff0000 | self->field_c >> 16) >> 8 | (self->field_c * 0x10000 | self->field_c & 0xff00) * 256;
    return 1;
}
