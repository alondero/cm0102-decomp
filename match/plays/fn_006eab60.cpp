#include "game.h"
#pragma optimize("p", on)

u32 MatchOfficial::judge_booking(MatchPl *player, s32 decision, s8 offence, s8 is_delayed)
{
    s8 *official;
    s8 reason = (s32)player;
    s8 severity = random_below(player->dirtiness);
    official = (s8 *)this->official;
    if (official != 0) {
        s8 value = official[37];
        if (value > 18) {
            severity += 2;
        } else if (value > 12) {
            severity++;
        } else if (value <= 6) {
            if (value > 2) {
                severity--;
            } else {
                severity -= 2;
            }
        }
    }
    if (offence != 1 && offence != 6) {
        if (offence == 2) {
            severity += 10;
            reason = 8;
        } else if (offence == 3) {
            severity += 7;
            reason = 1;
        } else if (offence == 4) {
            severity += 100;
            reason = 12;
        } else if (offence == 5) {
            severity += 100;
            reason = 12;
        }
    } else {
        severity += 4;
        reason = 5;
    }
    if (player->yellow_cards != 0 && (offence == 1 || offence == 6)) {
        s32 result = random_below(official[36]);
        if (result != 0) {
            *(s8 *)decision = 9;
            return result;
        }
    }
    if (offence != 1 && severity > random_below(15) + 7) {
        s8 position_slot = player->position_slot;
        s32 result_2 = (u8)position_slot;
        if (position_slot >= 0) {
            result_2 = (u8)is_delayed;
            if (is_delayed == 0) {
                player->rating_points -= 1000;
                *(s8 *)decision = 4;
                s32 result_3 = player->field_23 + player->yellow_cards;
                if (result_3 == 0) {
                    player->first_card_reason = reason;
                    return result_3;
                }
                player->second_card_reason = reason;
                return (u8)reason;
            }
        }
        if (reason != 12 && reason != 8) {
            return result_2;
        }
        s32 result_4 = player->yellow_cards + player->field_23;
        if (result_4 <= 1) {
            player->first_card_reason = reason;
            return result_4;
        }
        if (result_4 != 0) {
            player->second_card_reason = reason;
        }
        return result_4;
    }
    s32 result_5 = random_below(player->yellow_cards * 3 + 5);
    s8 position_slot_2 = player->position_slot;
    s32 result_6 = (u8)position_slot_2;
    if (severity > result_5 + 2) {
        if (position_slot_2 >= 0) {
            if (is_delayed == 0) {
                double number = 1.0;
                s16 value_2 = *(s16 *)(*(s32 *)this + 0x8ed0) / 11;
                if (value_2 > 45) {
                    number = 45.0 / (double)value_2;
                }
                player->rating_points += (s32)(number * -225.0);
                s8 yellow_cards = player->yellow_cards;
                if (yellow_cards != 0) {
                    player->yellow_cards = yellow_cards + 1;
                    *(s8 *)decision = 3;
                } else {
                    player->yellow_cards = 1;
                    *(s8 *)decision = 2;
                }
                s32 result_7 = player->yellow_cards + player->field_23;
                if (result_7 == 1) {
                    player->first_card_reason = reason;
                    return result_7;
                }
                if (result_7 != 0) {
                    player->second_card_reason = reason;
                }
                return result_7;
            }
            return (u8)is_delayed;
        }
        return result_6;
    }
    if (position_slot_2 >= 0) {
        if (is_delayed == 0) {
            *(s8 *)decision = 9;
            return decision;
        }
        return (u8)is_delayed;
    }
    return result_6;
}
