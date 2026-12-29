#include "game.h"
struct T {
    s8 is_in_goalmouth(s32);  // fn_006f5b20
    s32 get_team_index();  // fn_00714d30
};

void MatchOfficial::judge_tackle_foul(MatchPl *tackler, s32 decision, s8 reason, s8 severity, s8 is_penalised, s32 out_delay)
{
    MatchEng *match_eng;
    *(s32 *)out_delay = 0x3fc00000;
    *(s8 *)(*(s32 *)this + tackler->team_side * 54 + 0xf5c9) += 1;
    *(s8 *)&tackler->dirtiness += 1;
    if (*(s8 *)decision == 1) {
        match_eng = (MatchEng *)*(s32 *)this;
        if (match_eng->match_period == 0) {
            if (is_penalised == 0 && (s8)(match_eng->get_outfield_slot_value(tackler) & 1) == 0) {
                if (severity > random_below(15) + 9) {
                    tackler->rating_points -= 1000;
                    *(s8 *)decision = 4;
                    *(s32 *)out_delay = 0x40a00000;
                    return;
                }
                if (severity > random_below(5) + 3) {
                    float number = 1.0f;
                    s32 value = *(s16 *)(*(s32 *)this + 0x8ed0) / 11;
                    if ((s16)value > 45) {
                        number = 45.0f / (float)(s16)value;
                    }
                    tackler->rating_points += (s32)(number * -225.0f);
                    s8 yellow_cards = tackler->yellow_cards;
                    if (yellow_cards != 0) {
                        tackler->yellow_cards = yellow_cards + 1;
                        *(s8 *)decision = 3;
                        *(s32 *)out_delay = 0x40600000;
                        tackler->second_card_reason = reason;
                        return;
                    }
                    tackler->yellow_cards = 1;
                    *(s8 *)decision = 2;
                    *(s32 *)out_delay = 0x40000000;
                    tackler->first_card_reason = reason;
                    return;
                }
                tackler->rating_points -= 25;
                return;
            }
            s16 result = random_below(3000);
            if (result > 475) {
                tackler->rating_points -= 750;
                *(s8 *)decision = 6;
                *(s32 *)out_delay = 0x40a00000;
                if (tackler->yellow_cards != 0) {
                    tackler->second_card_reason = 9;
                    return;
                }
                tackler->first_card_reason = 9;
                return;
            }
            if (result > 50 || ((T *)tackler)->is_in_goalmouth(((T *)tackler)->get_team_index()) != 0) {
                s8 yellow_cards_2 = tackler->yellow_cards;
                tackler->rating_points -= 375;
                if (yellow_cards_2 != 0) {
                    tackler->yellow_cards = yellow_cards_2 + 1;
                    *(s8 *)decision = 3;
                    *(s32 *)out_delay = 0x40600000;
                    tackler->second_card_reason = reason;
                    return;
                }
                tackler->yellow_cards = 1;
                *(s8 *)decision = 2;
                *(s32 *)out_delay = 0x40000000;
                tackler->first_card_reason = reason;
            }
        }
    }
}
