#include "game.h"

RbArgentina *RbArgentina::construct_finnish_cup_rules_rb_ireland(u32 input)
{
    u32 self = (u32)this;
    ((RbArgentina *)self)->construct_rule_book(input);
    *(u32 *)self = (u32)g_0096ec74;
    *(u8 *)(self + 4u) = 1;
    *(u8 *)(self + 5u) = 0x12;
    *(u8 *)(self + 6u) = 0x08;
    u32 value = *(u32 *)&g_009cf360;
    *(u32 *)(self + 0x17u) = value;
    value = *(u32 *)&g_009cfa10;
    *(u32 *)(self + 0x1bu) = value;
    *(u8 *)(self + 0x20u) = 0x12;
    *(u8 *)(self + 0x1fu) = 0x11;
    *(u8 *)(self + 0x21u) = 1;
    *(u8 *)(self + 0x22u) = 0;
    return (RbArgentina *)self;
}
