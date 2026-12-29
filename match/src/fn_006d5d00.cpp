#include "game.h"

u32 MatchEng2::replace_last_event(s32 event_id, MatchEng *engine, s32 player, s32 team, s32 other_player, s32 other_team, s32 extra)
{
    if (this->event_count == 0) {
        this->event_count = 11;
    } else {
        this->event_count--;
    }
    if (this->field_6 > 0 && *(s16 *)((s32)this + this->field_6 * 14 + 1810) == *(s16 *)((s32)this + this->event_count * 14 + 48)) {
        this->field_6--;
    }
    return add_match_event(event_id, engine, player, team, other_player, other_team, extra);
}
