#include "game.h"
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
#pragma optimize("p", on)

u32 MatchOfficial::get_leadership_score()
{
    double number;
    double number_2;
    Club *contract;
    double reputation_bonus;
    s32 favourite_staff;
    Preferences *fixture;
    MatchEng *match_eng;
    double number_3;
    s8 hidden_score;
    double number_4;
    double days_at_club;
    s32 favourite_staff_2;
    MatchEng *match_eng_2;
    u32 value;
    s32 favourite_staff_3;
    s8 value_2;
    s32 favourite_staff_4;
    MatchEng *match_eng_3;
    match_eng_3 = this->field_19e;
    number_4 = 1.0;
    number = 0.0;
    if (this->field_27 != 0) {
        favourite_staff_4 = (s32)match_eng_3->fixture->favourite_staff[1];
    } else {
        favourite_staff_4 = (s32)match_eng_3->fixture->favourite_staff[0];
    }
    hidden_score = get_contract_status_code(this->person, (Club *)favourite_staff_4);
    match_eng = this->field_19e;
    value_2 = this->field_27;
    fixture = match_eng->fixture;
    number_3 = (double)hidden_score;
    if (value_2 != 0) {
        favourite_staff = (s32)fixture->favourite_staff[1];
    } else {
        favourite_staff = (s32)fixture->favourite_staff[0];
    }
    reputation_bonus = (double)(this->field_6d->world_reputation - *(s16 *)(favourite_staff + 128)) * 0.002 + 1.5;
    if (-4.0 > reputation_bonus) {
        reputation_bonus = -4.0;
    } else if (4.0 < reputation_bonus) {
        reputation_bonus = 4.0;
    }
    if (value_2 != 0) {
        favourite_staff_3 = (s32)match_eng->fixture->favourite_staff[1];
    } else {
        favourite_staff_3 = (s32)match_eng->fixture->favourite_staff[0];
    }
    contract = (Club *)contract_manager_2->find_contract_with_club(this->person, (Club *)favourite_staff_3);
    if (contract != 0) {
        value = (s8)((Bits4_4 *)(s32)&contract->short_name[23])->field;
        number = (double)contract->short_name[12] * 0.013333333333333334 + 0.5;
        switch ((s32)value) {
        case 0:
        case 5:
            number_2 = number - 10.0;
            break;
        case 1:
            number_2 = number + 2.5;
            break;
        case 2:
            number_2 = number + 2.0;
            break;
        case 4:
            number_2 = number - 3.0;
            break;
        case 6:
            number_2 = number - 15.0;
            break;
        case 7:
            number_2 = number - 20.0;
            break;
        case 8:
            number_2 = number - 50.0;
            break;
        default:
            goto L24_l;
        }
        number = number_2;
    }
L24_l:;
    ;
    match_eng_2 = this->field_19e;
    if (this->field_27 != 0) {
        favourite_staff_2 = (s32)match_eng_2->fixture->favourite_staff[1];
    } else {
        favourite_staff_2 = (s32)match_eng_2->fixture->favourite_staff[0];
    }
    if (is_human_club((Club *)favourite_staff_2) != 0) {
        days_at_club = (double)*(u8 *)&this->person->international_caps * 75.0;
    } else {
        days_at_club = (double)((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&this->person->joined_club, (Person *)this->person->joined_club.leap);
    }
    if (days_at_club > 1000.0) {
        number_4 = (days_at_club - 1000.0) * 0.000125 + 1.0;
    }
    return (s32)((double)this->field_6d->leadership * number_4 - (number_3 * number_3 + 5.0) * 0.1 + reputation_bonus + number + 0.5);
}
