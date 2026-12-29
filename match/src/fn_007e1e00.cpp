#include "game.h"

RbArgentina *RbArgentina::construct_argentina_rules_rb_portugal(u32 input)
{
    u32 self = (u32)this;
    ((RbArgentina *)self)->construct_rule_book(input);
    *(u32 *)self = (u32)g_0096edd4;
    *(u8 *)(self + 4u) = 0;
    *(u8 *)(self + 5u) = 0x27;
    *(u8 *)(self + 6u) = 8;
    u32 first = *(u32 *)&g_009cf448;
    *(u32 *)(self + 0x17u) = first;
    u32 second = *(u32 *)&g_009cfa10;
    *(u32 *)(self + 0x1bu) = second;
    *(u8 *)(self + 0x1fu) = 0x27;
    *(u8 *)(self + 0x20u) = 0xff;
    *(u8 *)(self + 0x21u) = 1;
    *(u8 *)(self + 0x22u) = 0;
    return (RbArgentina *)self;
}
