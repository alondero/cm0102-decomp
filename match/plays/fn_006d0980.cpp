#include "game.h"
extern "C" s32 g_00b63d28;
#pragma optimize("p", on)
struct T {

};

u32 MatchEng::injure_player(u32 injury_type, u8 severity, MatchPl *player, u32 culprit)
{
    s32 result;
    s8 value;
    s32 unused;
    s32 result_2;
    s16 limit;
    double condition;
    MatchPl *match_pl;
    float number;
    double condition_2;
    s8 value_2;
    MatchPl *match_pl_2;
    number = 0.0;
    limit = this->field_f639;
    result_2 = limit;
    if (limit > 3) {
        result_2 = random_below(limit);
        if (result_2 != 0) {
            result_2 = random_below(500);
            if (result_2 != 0) {
                return result_2;
            }
        }
    }
    if (this->field_f639 <= 6) {
        match_pl = (MatchPl *)*(s32 *)(&severity + 4);
        if (*(s8 *)&injury_type > -1) {
            ((Injury *)(T *)g_00b63d28)->add_match_knock(match_pl->person, (u32)&injury_type, (u32)&severity);
        }
        match_pl_2 = (MatchPl *)*(s32 *)(&severity + 8);
        match_pl->field_55 = match_pl_2;
        if (match_pl_2 != 0) {
            match_pl_2->match_mood -= 10;
        }
        value_2 = *(s8 *)&severity;
        if (value_2 > 50) {
            match_pl->is_injured = 1;
            *(s32 *)(&severity + 4) = value_2 * value_2;
            match_pl->condition -= (double)*(s32 *)(&severity + 4);
        } else {
            *(s32 *)(&severity + 4) = value_2 * value_2;
            *(s32 *)(&severity + 4) = random_below((s32)((double)*(s32 *)(&severity + 4) * 0.5));
            number = (double)*(s32 *)(&severity + 4);
            match_pl->condition = (double)match_pl->condition - number;
            *(s32 *)(&severity + 4) = random_below((s32)(number * 0.5));
            match_pl->field_59 = (double)*(s32 *)(&severity + 4);
            match_pl->match_stamina = match_pl->match_stamina * 0.5;
        }
        if (match_pl->condition < 5000.0) {
            this->field_8eb5 = 1;
            match_pl->field_1d = 1;
            match_pl->is_injured = 1;
        } else {
            condition_2 = match_pl->condition;
            *(s32 *)(&severity + 4) = match_pl->player->injury_proneness * 25;
            if ((double)*(s32 *)(&severity + 4) + 7100.0 > condition_2) {
                match_pl->set_busy_time(5);
            } else {
                match_pl->set_busy_time(3);
                if (number < 500.0 || match_pl->is_injured == 0) {
                    goto L18_l;
                }
            }
            this->field_8eb5 = 1;
            match_pl->field_1d = 1;
        }
    L18_l:;
        ;
        if (match_pl->condition < 1.0) {
            condition = 1.0;
        } else if (match_pl->condition > 10000.0) {
            condition = 10000.0;
        } else {
            condition = match_pl->condition;
        }
        match_pl->condition = condition;
        value = this->field_8eb5;
        result = (u8)value;
        if (value != 0) {
            this->field_f639++;
        }
        return result;
    }
    return result_2;
}
