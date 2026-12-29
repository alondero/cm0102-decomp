#include "game.h"

void League::mark_playoff_winners_qualified()
{
    s32 child_stage;
    if (this->has_marked_runners_up == 0) {
        this->has_marked_runners_up = 1;
        for (s32 i = -1; i <= this->last_group_index; i++) {
            if (i == -1) {
                child_stage = (s32)this;
            } else {
                child_stage = ((s32 *)this->child_stages)[i];
            }
            for (s32 j = 0; j < ((League *)((s32 *)this->child_stages)[this->playoff_stage])->team_count; j++) {
                s32 value = *(s32 *)&((League *)((s32 *)this->child_stages)[this->playoff_stage])->matches_per_team + j * 6;
                if (*(s8 *)(value + 5) == 1) {
                    for (s32 k = 0; k < *(s16 *)(child_stage + 62); k++) {
                        if (*(s32 *)((WcAsiaLeague *)child_stage)->get_team_entry(k) == *(s32 *)value) {
                            *(s8 *)(((WcAsiaLeague *)child_stage)->get_team_entry(k) + 55) = 7;
                            break;
                        }
                    }
                }
            }
        }
    }
}
