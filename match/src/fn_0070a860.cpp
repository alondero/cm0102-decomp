#include "game.h"

void MatchPl::add_unowned_match_event(u32 event_id, MatchEng *engine, u32 team, u32 extra)
{
    s8 *event_log = (s8 *)this;
    ((MatchEng2 *)event_log)->add_match_event((u16)event_id, engine, (s8)-1, (u8)team, (s8)-1, (s8)-1, extra);
}
