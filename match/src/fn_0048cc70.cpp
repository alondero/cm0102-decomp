#include "game.h"

void Comp::find_club_exit_stage(Club *club, s32 out_stage, s32 out_round, s32 out_status)
{
    s32 stage;
    s32 stage_index = this->last_stage_index;
    while (stage_index >= -1) {
        if (stage_index > -1) {
            stage = ((s32 *)this->stages)[stage_index];
        } else {
            stage = (s32)this;
        }
        if (*(s16 *)(stage + 58) != 1020) {
            if (*(s8 *)(stage + 67) == 2) {
                for (s8 index = 0; index < *(s16 *)(stage + 62); index++) {
                    if (*(s32 *)((WcAsiaLeague *)stage)->get_team_entry(index) == (s32)club) {
                        *(s16 *)out_stage = *(s16 *)(stage + 58);
                        *(s8 *)out_status = *(s8 *)(((WcAsiaLeague *)stage)->get_team_entry(index) + 55);
                        return;
                    }
                }
            } else {
                s32 team_index = 0;
                s32 found_team = -1;
                if (*(s16 *)(stage + 62) > 0) {
                    do {
                        if (*(s32 *)(*(s32 *)(stage + 167) + (s16)team_index * 6) == (s32)club) {
                            *(s16 *)out_stage = *(s16 *)(stage + 58);
                            *(s8 *)out_status = *(s8 *)(*(s32 *)(stage + 167) + (s16)team_index * 6 + 5);
                            found_team = team_index;
                        }
                        team_index++;
                    } while ((s16)team_index < *(s16 *)(stage + 62));
                    if ((s16)found_team != -1) {
                        s16 round_index = *(s8 *)(stage + 171) - 1;
                        while (round_index >= 0) {
                            for (s16 tie_index = 0; tie_index < *(s16 *)(*(s32 *)(stage + 163) + round_index * 104 + 26); tie_index++) {
                                if (*(s16 *)(tie_index * 53 + ((s32 *)*(s32 *)(stage + 173))[round_index]) == (s16)found_team || *(s16 *)(tie_index * 53 + ((s32 *)*(s32 *)(stage + 173))[round_index] + 2) == (s16)found_team) {
                                    *(s16 *)out_round = *(s16 *)(*(s32 *)(stage + 163) + round_index * 104 + 7);
                                    return;
                                }
                            }
                            round_index--;
                        }
                    }
                }
            }
        }
        stage_index--;
    }
}
