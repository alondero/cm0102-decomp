#include "game.h"

RbArgentina *RbArgentina::construct_asia_rules(u32 input)
{
    u32 self = (u32)this;
    ((RbArgentina *)self)->construct_rule_book(input);
    *(u32 *)self = (u32)g_0096ea14;
    *(u8 *)(self + 4) = 2;
    *(u8 *)(self + 5) = 0x29;
    *(u8 *)(self + 6) = 0x0a;
    *(u32 *)(self + 0x17) = 0xffffffffu;
    *(u32 *)(self + 0x1b) = *(u32 *)&g_009cfa0c;
    *(s8 *)(self + 0x1f) = -1;
    *(s8 *)(self + 0x20) = -1;
    *(u8 *)(self + 0x21) = 0x29;
    *(u8 *)(self + 0x22) = 0;
    return (RbArgentina *)self;
}
