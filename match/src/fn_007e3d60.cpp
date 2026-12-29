#include "game.h"

RbArgentina *RbArgentina::construct_brazil_national_rules_rb_turkey_cup(u32 input)
{
    u32 self = (u32)this;
    ((RbArgentina *)self)->construct_rule_book(input);
    *(u32 *)self = (u32)g_0096eef4;
    *(u8 *)(self + 4u) = 0;
    *(u8 *)(self + 5u) = 0x25;
    *(u8 *)(self + 6u) = 7;
    u32 first = *(u32 *)&g_009cf4dc;
    *(u32 *)(self + 0x17u) = first;
    u32 second = *(u32 *)&g_009cfa10;
    *(u32 *)(self + 0x1bu) = second;
    *(u8 *)(self + 0x1fu) = 0x25;
    *(u8 *)(self + 0x20u) = 0x26;
    *(u8 *)(self + 0x21u) = 1;
    *(u8 *)(self + 0x22u) = 0;
    return (RbArgentina *)self;
}
