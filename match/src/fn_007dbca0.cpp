#include "game.h"

RbArgentina *RbArgentina::construct_belgian_cup_rules_rb_belgium_cup(u32 input)
{
    u32 self = (u32)this;
    ((RbArgentina *)self)->construct_rule_book(input);
    *(u32 *)self = (u32)g_0096ea74;
    *(u8 *)(self + 4) = 0;
    *(u8 *)(self + 5) = 4;
    *(u8 *)(self + 6) = 5;
    u32 value = *(u32 *)&g_009cf244;
    *(u32 *)(self + 0x17) = value;
    value = *(u32 *)&g_009cfa10;
    *(u32 *)(self + 0x1b) = value;
    *(u8 *)(self + 0x20) = 5;
    *(u8 *)(self + 0x1f) = 4;
    *(u8 *)(self + 0x21) = 1;
    *(u8 *)(self + 0x22) = 0;
    return (RbArgentina *)self;
}
