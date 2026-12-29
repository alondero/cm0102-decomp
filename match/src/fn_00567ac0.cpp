#include "game.h"

void Display::set_rect_b(u32 value, u32 value_2, u32 value_3, u32 value_4)
{
    void *self = (void *)this;
    u8 *base;
    base = (u8 *)self;
    *(u32 *)(base + 40) = value;
    *(u32 *)(base + 44) = value_3;
    *(u32 *)(base + 48) = value_2;
    *(u32 *)(base + 52) = value_4;
}
