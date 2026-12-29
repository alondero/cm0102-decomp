#include "game.h"

RbArgentina *RbArgentina::construct_japan_cup_rules(u32 input)
{
    u32 self = (u32)this;
    ((RbArgentina *)self)->construct_rule_book(input);
    *(u32 *)self = (u32)g_0096ecb4;
    *(u8 *)(self + 4) = 1;
    *(u8 *)(self + 5) = 0x14;
    *(u8 *)(self + 6) = 0xa;
    u32 value = *(u32 *)&g_009cf36c;
    *(u32 *)(self + 0x17) = value;
    value = *(u32 *)&g_009cfa0c;
    *(u32 *)(self + 0x1b) = value;
    *(u8 *)(self + 0x20) = 0x14;
    *(u8 *)(self + 0x1f) = 0x13;
    *(u8 *)(self + 0x21) = 0xff;
    *(u8 *)(self + 0x22) = 0;
    return (RbArgentina *)self;
}
