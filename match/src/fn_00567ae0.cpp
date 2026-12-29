#include "game.h"

u32 Display::set_rect_a(u32 first, u32 second, u32 third, u32 fourth)
{
    u32 *self = (u32 *)this;
    u32 a = first;
    u32 c = third;
    self[4] = a;
    u32 b = second;
    self[6] = c;
    u32 d = fourth;
    self[5] = b;
    self[7] = d;
    return b;
}
