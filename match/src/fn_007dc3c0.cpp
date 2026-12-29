#include "game.h"

RbArgentina *RbArgentina::construct_belgian_cup_rules_rb_brazil_national(u32 input)
{
    u32 self = (u32)this;
    ((RbArgentina *)self)->construct_rule_book(input);
    *(u32 *)self = (u32)g_0096eab4;
    *(u8 *)(self + 4) = 1;
    *(u8 *)(self + 5) = 7;
    *(u8 *)(self + 6) = 5;
    u32 value = *(u32 *)&g_009cf260;
    *(u32 *)(self + 0x17) = value;
    value = *(u32 *)&g_009cfa1c;
    *(u32 *)(self + 0x1b) = value;
    *(u8 *)(self + 0x20) = 7;
    *(u8 *)(self + 0x1f) = 6;
    *(u8 *)(self + 0x21) = 2;
    *(u8 *)(self + 0x22) = 0;
    return (RbArgentina *)self;
}
