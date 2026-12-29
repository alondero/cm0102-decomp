#include "game.h"

u16 MatchPl::get_facing_direction()
{
    u32 self = (u32)this;
    return *(u16 *)(self + 0x19au);
}
