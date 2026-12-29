#include "game.h"

u32 Friendly::set_friendly_slot(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f)
{
    Friendly *self = this;
    self->field_0 = (u8)a;
    self->field_1 = (u8)b;
    self->field_2 = (u8)c;
    self->field_b = (u8)d;
    self->field_c = e;
    self->field_10 = f;
    return e;
}
