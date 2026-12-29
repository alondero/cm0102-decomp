#include "game.h"
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 SpainAwards::build_entry_schedule()
{
    u32 self = (u32)this;
    u32 (__fastcall *method)(u32, u32, u32, u32, u32);
    u32 result;
    u32 table = *(u32 *)self;
    method = (u32 (__fastcall *)(u32, u32, u32, u32, u32))*(u32 *)(table + 0x3cu);
    result = ((V3c_0 *)self)->call(0xffffffffu, self + 0x3cu, self + 0x3au, 0);
    *(u32 *)(self + 0xa3u) = result;
    return 1;
}
