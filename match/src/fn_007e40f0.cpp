#include "game.h"

RbArgentina *RbArgentina::construct_usa_rules(u32 input)
{
    u32 self = (u32)this;
    ((RbArgentina *)self)->construct_rule_book(input);
    *(u32 *)self = (u32)g_0096ef14;
    *(u8 *)(self + 4) = 0;
    *(u8 *)(self + 5) = 0x1e;
    *(u8 *)(self + 6) = 10;
    *(u32 *)(self + 0x17) = *(u32 *)&UNITED_STATES;
    *(u32 *)(self + 0x1b) = *(u32 *)&NORTH_AMERICA;
    *(u8 *)(self + 0x1f) = 0x1e;
    *(s8 *)(self + 0x20) = -1;
    *(s8 *)(self + 0x21) = -1;
    *(u8 *)(self + 0x22) = 0;
    return (RbArgentina *)self;
}
