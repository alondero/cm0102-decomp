#include "game.h"
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 MiniLeague::set_up_rules_2()
{
    MiniLeague *self = this;
    u32 table = self->field_0;
    self->field_db = 0;
    self->field_be = 0;
    self->field_bf = 0;
    self->field_c0 = 0;
    self->field_c1 = 0;
    self->field_49 = 9;
    self->field_4a = 9;
    self->field_3c = 1;
    u32 target = *(u32 *)(table + 0x3c);
    u32 value = ((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0xa9, (u32)self + 0x3a, 0);
    self->fixture_data = value;
    return 1;
}
