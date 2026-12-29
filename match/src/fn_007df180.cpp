#include "game.h"

RbArgentina *RbArgentina::construct_international_rules(s32 file)
{
    s32 self = (s32)this;
    ((RbArgentina *)self)->construct_rule_book(file);
    *(s32 *)(self + 23) = -1;
    *(s32 *)(self + 27) = -1;
    *(s8 *)(self + 31) = -1;
    *(s8 *)(self + 32) = -1;
    *(s32 *)self = (u32)g_0096ec34;
    *(s8 *)(self + 4) = 3;
    *(s8 *)(self + 5) = 0;
    *(s8 *)(self + 33) = -1;
    *(s8 *)(self + 6) = 10;
    *(s8 *)(self + 34) = 0;
    return (RbArgentina *)self;
}
