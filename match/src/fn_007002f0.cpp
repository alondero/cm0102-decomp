#include "game.h"

s32 MatchEng2::add_team_match_event(s32 event_id, MatchEng *engine, s32 player, s32 team, s32 extra)
{
    return add_match_event(event_id, engine, player, team, -1, -1, extra);
}
