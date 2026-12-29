#include "game.h"
struct T {
    void set_offer_terms(s32, s32, s32, s8, s8, s32, s32);  // fn_0085fc50
    s32 calculate_contract_value(s32, s32);  // fn_00866830
};
struct Held25x2dt50 { u8 gap[0x25]; Date date; Date date_2d; u8 rest[0x1b]; Held25x2dt50() {
    *(s32 *)((u8 *)this + 4) = -1;
    *(s8 *)((u8 *)this + 73) = 0;
    *(s32 *)((u8 *)this + 74) = -1;
    *(s16 *)((u8 *)this + 59) = 0;
    *(s8 *)((u8 *)this + 78) = 0;
    *(s32 *)((u8 *)this + 64) = 0;
    *(s32 *)((u8 *)this + 69) = 0;
    *(s32 *)((u8 *)this + 8) = 0;
    } ~Held25x2dt50() {} };

u8 StaffContracts::rate_contract_happiness(Person *person)
{
    float percent;
    float current_value;
    float fair_value;
    {
    Held25x2dt50 held25x2dt50;
    if (person == 0) {
        return 1;
    }
    s8 expected_status = contract_manager_2->get_player_happiness_level(person, this);
    s8 offered_status = *(u8 *)&this->squad_status >> 4;
    if (expected_status < offered_status && expected_status != 0 && expected_status != 7) {
        ((T *)&held25x2dt50)->set_offer_terms((s32)person, (s32)&clubs[(s32)this->club_index], -1, expected_status, 11, 0, 0);
    } else {
        ((T *)&held25x2dt50)->set_offer_terms((s32)person, (s32)&clubs[(s32)this->club_index], -1, (u8)offered_status, 11, 0, 0);
    }
    fair_value = (float)((T *)this)->calculate_contract_value((s32)person, (u32)&held25x2dt50);
    current_value = (float)((T *)&held25x2dt50)->calculate_contract_value((s32)person, (u32)&held25x2dt50);
    }
    if (current_value != 0.0f) {
        percent = fair_value * 100.0f / current_value;
    } else {
        percent = 0.0f;
    }
    s32 days_since = *(u16 *)&game_year * 365 + game_date.day - this->start_year * 365 - this->start_date;
    if (days_since < 0) {
        days_since = 0;
    } else if (days_since > 500) {
        days_since = 500;
    }
    s32 loyalty = person->loyalty;
    if (days_since < loyalty * 15 + 100) {
        percent = (float)loyalty * 7.5 + (percent + 50.0f) - (double)(days_since / 2);
    }
    if (percent < 50.0f) {
        return 1;
    }
    s8 result = 3;
    if (percent < 80.0f) {
        return result;
    }
    result = 2;
    return result;
}
