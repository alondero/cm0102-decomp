#include "game.h"

RbArgentina *RbArgentina::construct_argentina_rules(u32 input)
{
    u32 self = (u32)this;
    ((RbArgentina *)self)->construct_rule_book(input);
    *(u32 *)self = (u32)g_0096e9f4;
    *(u8 *)(self + 4u) = 0;
    *(u8 *)(self + 5u) = 3;
    *(u8 *)(self + 6u) = 0x0a;
    u32 first = *(u32 *)&ARGENTINA;
    *(u32 *)(self + 0x17u) = first;
    u32 second = *(u32 *)&SOUTH_AMERICA;
    *(u32 *)(self + 0x1bu) = second;
    *(u8 *)(self + 0x1fu) = 3;
    *(u8 *)(self + 0x20u) = 0xff;
    *(u8 *)(self + 0x21u) = 2;
    *(u8 *)(self + 0x22u) = 0;
    return (RbArgentina *)self;
}
