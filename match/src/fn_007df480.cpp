#include "game.h"

RbArgentina *RbArgentina::construct_croatia_rules_rb_international(u32 input)
{
    u32 self = (u32)this;
    ((RbArgentina *)self)->construct_rule_book(input);
    *(u32 *)self = (u32)g_0096ec54;
    *(u8 *)(self + 4u) = 0;
    *(u8 *)(self + 5u) = 0x10;
    *(u8 *)(self + 6u) = 0xa;
    u32 first = *(u32 *)&REPUBLIC_OF_IRELAND;
    *(u32 *)(self + 0x17u) = first;
    u32 second = *(u32 *)&EUROPE;
    *(u32 *)(self + 0x1bu) = second;
    *(u8 *)(self + 0x1fu) = 0x10;
    *(u8 *)(self + 0x20u) = 0xff;
    *(u8 *)(self + 0x21u) = 1;
    *(u8 *)(self + 0x22u) = 0;
    return (RbArgentina *)self;
}
