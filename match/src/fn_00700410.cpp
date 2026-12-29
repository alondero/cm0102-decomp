#include "game.h"

MatchEng2 *MatchPl::get_event_log()
{
    u32 self = (u32)this;
    return (MatchEng2 *)*(u32 *)(self + 0x8f7au);
}
