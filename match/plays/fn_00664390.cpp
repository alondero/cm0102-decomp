#include "game.h"
SLOT(12, V30_0, s32, ());
namespace here {
    s32 fn_004afce0(s32, s32, s32, s32, s32);
}

u32 JapJ2::finish_season()
{
    s32 *stages;
    WcAsiaLeague *stages_2;
    if (this->field_2c == 2) {
        stages = (s32 *)this->stages;
        Club *value = (Club *)*(s32 *)*(s32 *)(*stages + 177);
        s32 team_entry = ((WcAsiaLeague *)stages[1])->get_team_entry(1);
        if (*(s16 *)(team_entry + 25) > *(s16 *)(((WcAsiaLeague *)*(s32 *)this->stages)->get_team_entry(1) + 25)) {
            stages_2 = (WcAsiaLeague *)*(s32 *)(this->stages + 4);
        } else {
            stages_2 = (WcAsiaLeague *)*(s32 *)this->stages;
        }
        s32 team_entry_2 = stages_2->get_team_entry(1);
        return here::fn_004afce0((s32)this, (s32)value, *(s32 *)team_entry_2, 0, 0);
    }
    return ((V30_0 *)*(s32 *)(this->stages + 8))->call();
}
