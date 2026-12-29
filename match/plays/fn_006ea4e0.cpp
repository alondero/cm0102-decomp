#include "game.h"
struct T {
    s8 is_in_goalmouth(s32);  // fn_006f5b20
};
#pragma optimize("p", on)

void MatchOfficial::judge_dirty_play(MatchPl *fouler, MatchPl *victim, s32 decision, s8 reason, s8 severity, s8 is_violent, s32 out_delay, s8 is_reported)
{
    MatchEng *match_eng;
    *(s32 *)out_delay = 0x3fc00000;
    if (fouler->position_slot < 0) {
        *(s32 *)out_delay = 0x41200000;
        return;
    }
    s8 value = *(s8 *)decision;
    if (value == 7) {
        *(s32 *)out_delay = 0x3fa00000;
        *(s8 *)(*(s32 *)this + fouler->team_side * 54 + 0xf5c9) += 1;
    } else if (value == 1) {
        match_eng = (MatchEng *)*(s32 *)this;
        if (match_eng->match_period == 0) {
            *(s8 *)((s32)match_eng + fouler->team_side * 54 + 0xf5c9) += 1;
            if (is_violent != 0) {
                s16 result = random_below(3000);
                if (result > 375) {
                    fouler->rating_points -= 750;
                    *(s8 *)decision = 5;
                    *(s32 *)out_delay = 0x40a00000;
                    if (fouler->yellow_cards != 0) {
                        fouler->second_card_reason = 9;
                    } else {
                        fouler->first_card_reason = 9;
                    }
                } else if (result > 50 || ((T *)fouler)->is_in_goalmouth(fouler->get_team_index()) != 0) {
                    double number = 1.0;
                    s16 value_2 = *(s16 *)(*(s32 *)this + 0x8ed0) / 11;
                    if (value_2 > 45) {
                        number = 45.0 / (double)value_2;
                    }
                    fouler->rating_points += (s32)(number * -225.0);
                    s8 yellow_cards = fouler->yellow_cards;
                    if (yellow_cards != 0) {
                        fouler->yellow_cards = yellow_cards + 1;
                        *(s8 *)decision = 3;
                        *(s32 *)out_delay = 0x40600000;
                        fouler->second_card_reason = reason;
                    } else {
                        fouler->yellow_cards = 1;
                        *(s8 *)decision = 2;
                        *(s32 *)out_delay = 0x40000000;
                        fouler->first_card_reason = reason;
                    }
                }
            } else if (severity > random_below(15) + 7) {
                fouler->rating_points -= 1000;
                *(s8 *)decision = 4;
                *(s32 *)out_delay = 0x40a00000;
                if (fouler->yellow_cards != 0) {
                    fouler->second_card_reason = reason;
                } else {
                    fouler->first_card_reason = reason;
                }
                if (is_reported != 0) {
                    fouler->field_16 = 1;
                }
            } else if (severity > random_below(6)) {
                double number_2 = 1.0;
                s16 value_3 = *(s16 *)(*(s32 *)this + 0x8ed0) / 11;
                if (value_3 > 45) {
                    number_2 = 45.0 / (double)value_3;
                }
                fouler->rating_points += (s32)(number_2 * -225.0);
                s8 yellow_cards_2 = fouler->yellow_cards;
                if (yellow_cards_2 != 0) {
                    fouler->yellow_cards = yellow_cards_2 + 1;
                    *(s8 *)decision = 3;
                    *(s32 *)out_delay = 0x40600000;
                    fouler->second_card_reason = reason;
                } else {
                    fouler->yellow_cards = 1;
                    *(s8 *)decision = 2;
                    *(s32 *)out_delay = 0x40000000;
                    fouler->first_card_reason = reason;
                }
            } else {
                fouler->rating_points -= 25;
            }
        } else {
            return;
        }
    } else {
        return;
    }
    *(s8 *)&fouler->dirtiness += 1;
    *(s8 *)((s32)victim + 21) += 1;
}
