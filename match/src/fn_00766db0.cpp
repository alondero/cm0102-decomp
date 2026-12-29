#include "game.h"
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 MiniLeague::set_up_rules_2()
{
    u32 self = (u32)this;
    u32 table = *(u32 *)self;
    *(u16 *)(self + 0xdb) = 0;
    *(u8 *)(self + 0xbe) = 0;
    *(u8 *)(self + 0xbf) = 0;
    *(u8 *)(self + 0xc0) = 0;
    *(u8 *)(self + 0xc1) = 0;
    *(u8 *)(self + 0x49) = 9;
    *(u8 *)(self + 0x4a) = 9;
    *(u16 *)(self + 0x3c) = 1;
    u32 target = *(u32 *)(table + 0x3c);
    u32 value = ((V3c_0 *)self)->call(0xffffffffu, self + 0xa9, self + 0x3a, 0);
    *(u32 *)(self + 0xba) = value;
    return 1;
}
