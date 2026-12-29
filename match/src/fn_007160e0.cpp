#include "game.h"

void MatchPl::set_busy_time(s32 busy_time)
{
    void *self = (void *)this;
    *(u8 *)((u32)self + 0x2b) = (u8)busy_time;
}
