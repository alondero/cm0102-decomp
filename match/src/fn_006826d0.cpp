#include "game.h"

u32 WcAsiaLeague::get_team_entry(s32 arg)
{
    void *self = (void *)this;
    u32 scaled = arg * 0x3b;
    return *(u32 *)((u8 *)self + 0xb1) + scaled;
}
