#include "game.h"

u8 MatchPl::get_restart_type()
{
    u32 self = (u32)this;
    return *(u8 *)(self + 0x8eb2u);
}
