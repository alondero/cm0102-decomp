#include "game.h"

RbArgentina *RbArgentina::construct_denmark_rules(u32 input)
{
    u32 self = (u32)this;
    ((RbArgentina *)self)->construct_rule_book(input);
    *(u32 *)self = (u32)g_0096eaf4;
    *(u8 *)(self + 4) = 0;
    *(u8 *)(self + 5) = 8;
    *(u8 *)(self + 6) = 1;
    u32 value = *(u32 *)&g_009cf2c0;
    *(u32 *)(self + 0x17) = value;
    value = *(u32 *)&g_009cfa10;
    *(u32 *)(self + 0x1b) = value;
    *(u8 *)(self + 0x21) = 1;
    *(u8 *)(self + 0x1f) = 8;
    *(u8 *)(self + 0x20) = 0xff;
    *(u8 *)(self + 0x22) = 0;
    return (RbArgentina *)self;
}
