#include "game.h"

u32 MatchEng::get_match_score(s8 team, s32 own_goals, s32 other_goals, s32 is_behind_on_aggregate, s32 is_second_leg, s32 away_goals_apply, s8 add_away_bonus)
{
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    *(s8 *)own_goals = 0;
    *(s8 *)other_goals = 0;
    *(s8 *)is_behind_on_aggregate = 0;
    *(s8 *)is_second_leg = 0;
    *(s8 *)away_goals_apply = 0;
    if (team == 0) {
        value = 0;
        value_2 = 0;
        value_4 = own_goals;
        value_3 = other_goals;
        if (add_away_bonus != 0) {
            value_2 = 1;
            value = 0;
            value_3 = other_goals;
            value_4 = own_goals;
        }
    } else {
        value = 0;
        value_2 = 0;
        value_4 = other_goals;
        value_3 = own_goals;
        if (add_away_bonus != 0) {
            value = 1;
            value_2 = 0;
            value_3 = own_goals;
            value_4 = other_goals;
        }
    }
    *(s8 *)value_4 = this->home_goals;
    *(s8 *)value_3 = this->away_goals;
    s32 stage_code_digit = get_stage_code_digit(*(s16 *)&this->fixture->disliked_staff[2]);
    if ((s8)stage_code_digit == 3) {
        *(s8 *)away_goals_apply = 1;
        stage_code_digit = away_goals_apply;
    }
    s8 value_5 = *(s8 *)((s32)this->fixture + 75);
    s32 value_6 = (u8)value_5;
    if (value_5 != -1) {
        *(s8 *)value_4 += value_5;
        *(s8 *)value_3 += *(s8 *)((s32)this->fixture + 76);
        value_6 = (s8)value;
        *(s8 *)is_second_leg = 1;
        s32 value_7 = (s8)value_2;
        if (*(s8 *)value_4 + value_7 == *(s8 *)value_3 + value_6) {
            s32 fixture = (s32)this->fixture;
            s16 value_8 = *(s16 *)(fixture + 56);
            if ((s8)(value_8 & 4) == 0 && ((s16)(value_8 & 0x4000) == 0 || this->period_end_clock > 990)) {
                if (team == 0) {
                    value_6 = *(u8 *)&this->away_goals + value_7;
                    if (value_6 < *(s8 *)(fixture + 75)) {
                        *(s8 *)is_behind_on_aggregate = 1;
                    }
                } else if (*(u8 *)&this->away_goals + value_6 > *(s8 *)(fixture + 75)) {
                    *(s8 *)is_behind_on_aggregate = 1;
                    value_6 = is_behind_on_aggregate;
                }
            }
        }
    }
    if (*(s8 *)is_behind_on_aggregate != 0) {
        return 1;
    }
    return (u8)*(s8 *)own_goals - (u8)*(s8 *)other_goals;
}
