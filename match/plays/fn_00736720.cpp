#include "game.h"
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
#pragma optimize("p", on)

double Media::rate_player_for_comment(Person *person, Club *club, Club *contract, s16 topic, s8 response, float penalty)
{
    float number;
    float average_rating;
    double number_2;
    PlayerStats2 *player_stats_2;
    float number_3;
    double score;
    double wide;
    s32 value;
    s16 reputation;
    s32 value_2;
    s16 current_reputation;
    float games;
    float wide_2;
    float weighted_stat;
    s32 value_3;
    s16 reputation_2;
    s32 value_4;
    s16 current_reputation_2;
    s32 value_5;
    u32 value_6;
    s32 value_7;
    s32 value_8;
    float number_4;
    double number_5;
    if (contract == 0) {
        contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
        if (contract == 0) {
            return 0.0;
        }
    }
    player_stats_2 = (PlayerStats2 *)player_stats;
    if (player_stats_2->rating_count != 0.0) {
        number_2 = player_stats_2->rating_total / player_stats_2->rating_count;
    } else {
        number_2 = 6.8;
    }
    average_rating = number_2;
    games = player_stats_2->get_weighted_stat(person->player, 6, 1, 6.5);
    weighted_stat = ((PlayerStats2 *)player_stats)->get_weighted_stat(person->player, 6, 17, 6.5);
    number_3 = (double)((PlayerStats *)player_stats)->get_recent_form_rating(person->player) * 0.2;
    if (games > 1.0) {
        number_5 = games;
    } else {
        number_5 = 1.0;
    }
    number_4 = ((PlayerStats2 *)player_stats)->get_weighted_stat(person->player, 6, 2, 6.5) / number_5;
    number = (double)number_3 - average_rating;
    wide = (double)weighted_stat - average_rating;
    wide_2 = wide;
    score = wide + number - penalty * 0.01666666753590107;
    if (games < 12.0) {
        score = (double)score * games * 0.0833333358168602;
    }
    value_3 = 0x1d4c;
    if (score < 0.0) {
        current_reputation = person->player->current_reputation;
        if (current_reputation < 2000) {
            value_2 = 2000;
        } else {
            value_2 = current_reputation;
        }
        reputation = club->reputation;
        if (reputation >= 2000 && reputation > 0x1d4c) {
            value = 0x1d4c;
        } else {
            if (reputation >= 2000) {
                value = reputation;
            } else {
                value = 2000;
            }
        }
        score = score * ((double)value_2 / (double)value);
    }
    switch (topic) {
    case 82:
        return score * 0.75 + number_4 - 0.4000000059604645;
    case 1:
    case 2:
    case 9:
        return (double)(-((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) + 200) * 0.10000000149011612 + (float)score;
    case 30:
        return score - penalty * 0.10000000149011612;
    case 17:
        if (score > 0.0) {
            current_reputation_2 = person->player->current_reputation;
            if (current_reputation_2 < 2000) {
                value_4 = 2000;
            } else {
                value_4 = current_reputation_2;
            }
            reputation_2 = club->reputation;
            if (reputation_2 >= 2000) {
                if (reputation_2 <= 0x1d4c) {
                    value_3 = 2000;
                    if (reputation_2 >= 2000) {
                        value_3 = reputation_2;
                    }
                }
            } else {
                value_3 = 2000;
            }
            score = score / ((double)value_4 / (double)value_3);
        }
        value_8 = (s8)((Bits4_4 *)(s32)&contract->short_name[23])->field;
        switch (value_8) {
        case 3:
            break;
        case 2:
            goto L42_l;
        case 1:
            return score - 0.5;
        default:
            return score;
        }
        break;
    case 0:
        value_7 = (s8)((Bits4_4 *)(s32)&contract->short_name[23])->field;
        switch (value_7) {
        case 3:
            break;
        case 2:
            goto L42_l;
        default:
            return score + 0.25;
        case 1:
            return score - 0.5;
        }
        break;
    case 35:
        value_6 = (s8)((Bits4_4 *)(s32)&contract->short_name[23])->field;
        switch ((s32)value_6) {
        case 1:
            goto L50_l;
        case 0:
            return score - 1.0;
        case 7:
            if (response == 3) {
                return 0.0;
            }
            return score - 3.0;
        case 3:
            goto L58_l;
        case 2:
            goto L59_l;
        default:
            return score;
        case 4:
        case 5:
        case 6:
            return score;
        }
        break;
    case 3:
        score = (double)score + wide_2;
        value_5 = (s8)((Bits4_4 *)(s32)&contract->short_name[23])->field;
        switch (value_5) {
        case 1:
            goto L50_l;
        case 3:
            goto L58_l;
        case 2:
            goto L59_l;
        default:
            return score;
        }
        break;
    case 4:
        return score + (double)(-*(s8 *)&person->year_of_birth + 35) * 0.3333333432674408;
    case 6:
        return score + (double)(-person->player->dirtiness + 10) * 0.20000000298023224;
    case 7:
        return score + (double)(*(s8 *)&person->year_of_birth - 19) * 0.3333333432674408;
    case 12:
        return score + (double)(person->player->leadership - 10) * 0.3333333432674408;
    case 13:
        return (double)score + number;
    default:
        return score;
    case 5:
    case 8:
    case 10:
    case 11:
    case 14:
    case 15:
    case 16:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 31:
    case 32:
    case 33:
    case 34:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
    case 58:
    case 59:
    case 60:
    case 61:
    case 62:
    case 63:
    case 64:
    case 65:
    case 66:
    case 67:
    case 68:
    case 69:
    case 70:
    case 71:
    case 72:
    case 73:
    case 74:
    case 75:
    case 76:
    case 77:
    case 78:
    case 79:
    case 80:
    case 81:
        return score;
    }
    return score - 0.20000000298023224;
L42_l:;
    ;
    return score - 0.3499999940395355;
    return score - 0.5;
L50_l:;
    ;
    return score + 2.0;
L58_l:;
    ;
    return score + 1.0;
L59_l:;
    ;
    return score + 1.5;
}
