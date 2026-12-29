#include "game.h"

RbArgentina *RbArgentina::construct_south_america_rules(u32 input)
{
    u32 self = (u32)this;
    ((RbArgentina *)self)->construct_rule_book(input);
    *(u32 *)self = (u32)g_0096ee34;
    *(u8 *)(self + 4u) = 2;
    *(u8 *)(self + 5u) = 2;
    *(u8 *)(self + 6u) = 10;
    *(u32 *)(self + 0x17u) = 0xffffffffu;
    *(u32 *)(self + 0x1bu) = *(u32 *)&SOUTH_AMERICA;
    *(s8 *)(self + 0x1fu) = -1;
    *(s8 *)(self + 0x20u) = -1;
    *(u8 *)(self + 0x21u) = 2;
    *(u8 *)(self + 0x22u) = 0;
    return (RbArgentina *)self;
}
