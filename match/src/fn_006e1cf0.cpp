#include "game.h"
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
namespace here {
    s8 fn_0053ce90(s32, s32);
}

s16 rate_captain_suitability(Person *person, MatchPl *player, Club *club)
{
    s16 score;
    double number;
    double number_2;
    double number_3;
    Club *contract;
    double reputation_bonus;
    double hidden_score;
    double number_4;
    double days_at_club;
    s8 professionalism;
    s8 year_of_birth;
    u32 value;
    number_4 = 1.0;
    number_2 = 0.0;
    if (player != 0) {
        person = player->person;
    }
    if (person == 0) {
        return -0x2710;
    }
    hidden_score = (float)here::fn_0053ce90((s32)person, (s32)club);
    reputation_bonus = (float)(person->player->world_reputation - club->reputation) * 0.002 + 1.5;
    if (-4.0 > reputation_bonus) {
        reputation_bonus = -4.0;
    } else {
        if (4.0 < reputation_bonus) {
            reputation_bonus = 4.0;
        }
    }
    contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
    if (contract != 0) {
        value = (s8)((Bits4_4 *)(s32)&contract->short_name[23])->field;
        number_2 = (float)contract->short_name[12] / 75.0 + 0.5;
        switch ((s32)value) {
        case 0:
        case 5:
            number_3 = number_2 - 10.0;
            break;
        case 1:
            number_3 = number_2 + 2.5;
            break;
        case 2:
            number_3 = number_2 + 2.0;
            break;
        case 4:
            number_3 = number_2 - 3.0;
            break;
        case 6:
            number_3 = number_2 - 15.0;
            break;
        case 7:
            number_3 = number_2 - 20.0;
            break;
        case 8:
            number_3 = number_2 - 50.0;
            break;
        default:
            goto L20_l;
        }
        number_2 = number_3;
    }
L20_l:;
    ;
    if (is_human_club(club) != 0) {
        days_at_club = (float)*(u8 *)&person->international_caps * 75.0;
    } else {
        days_at_club = (float)((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap);
    }
    if (days_at_club > 1000.0) {
        number_4 = (days_at_club - 1000.0) * 0.000125 + 1.0;
    }
    score = (s32)((float)person->player->leadership * number_4 - (hidden_score * hidden_score + 5.0) * 0.1 + reputation_bonus + number_2 + 0.5);
    year_of_birth = *(s8 *)&person->year_of_birth;
    if (year_of_birth < 18) {
        number = (float)score * 0.5;
    } else {
        if (year_of_birth < 21) {
            number = (float)score * 0.75;
        } else {
            if (year_of_birth < 24) {
                number = (float)score * 0.9;
            } else {
                if (year_of_birth <= 25) {
                    goto L35_l;
                }
                number = (float)score * 1.05;
            }
        }
    }
    score = (s32)number;
L35_l:;
    ;
    if (days_at_club < (float)(-(person->loyalty * 10) + 500)) {
        score = (s32)((float)score * 0.9);
    }
    professionalism = person->professionalism;
    if (professionalism < 10) {
        score = (s32)(((float)professionalism * 0.01 + 0.9) * (double)score);
    }
    return score;
}
