#include "game.h"

void Display::flip_screen_once()
{
    u32 self = (u32)this;
    u32 value = *(u32 *)(self + 0x12f4fau);
    if (value != 0) {
        value;
        return;
    }
    *(u32 *)(self + 0x12f4fau) = 1;
    dim_screen_area(0, 0, 0x31fu, 0x257u);
    present_screen_area(0, 0, 0x31fu, 0x257u);
}
