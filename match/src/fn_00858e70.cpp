#include "game.h"
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 SpainAwards::build_entry_schedule()
{
    SpainAwards *self = this;
    u32(__fastcall *method)(u32, u32, u32, u32, u32);
    u32 result;
    u32 table = self->field_0;
    method = (u32 (__fastcall *)(u32, u32, u32, u32, u32))*(u32 *)(table + 0x3cu);
    result = ((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3cu, (u32)self + 0x3au, 0);
    self->field_a3 = result;
    return 1;
}
