#include "game.h"

u32 Friendly::set_friendly_slot(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f)
{
    u32 self = (u32)this;
    *(u8 *)self = (u8)a;
    *(u8 *)(self + 1) = (u8)b;
    *(u8 *)(self + 2) = (u8)c;
    *(u8 *)(self + 0xb) = (u8)d;
    *(u32 *)(self + 0xc) = e;
    *(u32 *)(self + 0x10) = f;
    return e;
}
