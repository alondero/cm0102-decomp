#include "game.h"

u8 MatchEng::check_tackle_foul(MatchPl *tackler, MatchPl *victim, s32 action, s32 extra, s32 out_decision, s32 out_severity, s32 out_was_unnoticed)
{
    u32 self = (u32)this;
    return ((MatchOfficial *)(self + 0xf5b2u))->judge_foul_attempt(tackler, victim, action, extra, out_decision, out_severity, out_was_unnoticed);
}
