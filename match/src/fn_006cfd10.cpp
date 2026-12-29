#include "game.h"
struct T {
    u32 judge_tackle_foul(u32, u32, u32, u32, u32, u32);  // fn_006e9630
};

u32 MatchEng::judge_handball(MatchPl *player, u32 decision, u32 reason, u32 severity, u32 is_penalised, u32 out_delay)
{
    MatchEng *self = this;
    return ((T *)((u32)self + 0xf5b2u))->judge_tackle_foul((u32)player, decision, reason, severity, is_penalised, out_delay);
}
