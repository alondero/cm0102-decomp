#include "game.h"

void MatchEng::judge_foul(MatchPl *fouler, MatchPl *victim, s32 decision, s32 reason, s32 severity, s32 is_violent, s32 out_delay, s32 is_reported)
{
    u32 self = (u32)this;
    ((MatchOfficial *)(self + 0xf5b2u))->judge_dirty_play(fouler, victim, decision, reason, severity, is_violent, out_delay, is_reported);
}
