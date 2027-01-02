// norway_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007942c0 exact
struct Words2 {
    u32 at[2];
};
struct D8 { s16 day, year; s32 leap; };
namespace here {
    s8 find_nation_slot_key_nation(s32);  // fn_00669340
}

void NationAwards::give_norway_awards_on_date(Date *date)
{
    char award_date[8];
    s16 values[4];
    char unused[8];
    s16 unused_2 = values[1];
    s16 unused_3 = date->year;
    *(Words2 *)award_date = *(Words2 *)&Date(20, 10, year_of(date), -1);
    if (*(Date *)award_date == *date) {
        award_season_best(date, (Club *)*(s32 *)this->awards, -1, -1, -1, NORWAY, -1, 0, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 4), -1, -1, -1, NORWAY, -1, 1, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 8), -1, -1, -1, NORWAY, -1, 6, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 12), -1, -1, -1, NORWAY, -1, 24, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 16), -1, -1, -1, NORWAY, -1, 64, 17);
    }
    s16 day_2 = (*date).day;
    if (day_2 == nation_award_days[here::find_nation_slot_key_nation((s32)this->nation)].award_day) {
        ((MonthAward *)*(s32 *)(this->awards + 24))->start_new_year((s16)(date->year + 1));
        ((MonthAward *)*(s32 *)(this->awards + 28))->start_new_year((s16)(date->year + 1));
        ((MonthAward *)*(s32 *)(this->awards + 36))->start_new_year((s16)(date->year + 1));
        ((MonthAward *)*(s32 *)(this->awards + 40))->start_new_year((s16)(date->year + 1));
    }
    update_month_ratings(date);
}

// fn_00794430 exact
void NorwayRules::give_norway_monthly_awards()
{
    Person *first_record = (Person *)staff_records->find_manager_of_month(NORWEGIAN_PREMIER_DIVISION);
    if (first_record != 0) {
        ((MonthAward *)this->month_awards[6])->record_winner(first_record->id, first_record->club->id, staff_records->current_month, staff_records->current_year);
    }
    Person *second_record = (Person *)staff_records->find_manager_of_month(NORWEGIAN_FIRST_DIVISION);
    if (second_record != 0) {
        ((MonthAward *)this->month_awards[9])->record_winner(second_record->id, second_record->club->id, staff_records->current_month, staff_records->current_year);
    }
    ((MonthAward *)this->month_awards[7])->pick_month_winner(this->nation, -1);
    ((MonthAward *)this->month_awards[10])->pick_month_winner(this->nation, -1);
}

// fn_007944d0 exact
void ArgentinaRules::check_award_winner(TeamAward *award)
{
    Preferences *preferences_2;
    preferences_2 = (Preferences *)this->windows;
    if ((s32)award == (s32)preferences_2->disliked_clubs[1] || (s32)award == (s32)preferences_2->favourite_staff[1]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_007944f0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct TransferRulesObject {  // fn_008e84a0_008e8540
    virtual void ignore_value();  // fn_00583470
    TransferRulesObject(u32, s32, s32, u32, u32);
    ~TransferRulesObject();
};
#pragma pack(push, 1)
struct NorwegianTransferRulesObject : TransferRulesObject {  // fn_007944f0
    NorwegianTransferRulesObject(u32, u32, u32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void can_complete_offer();  // fn_008e8800
    virtual void can_register_signing();  // fn_008e8560
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void check_signing_eligibility();  // fn_00794610
    virtual void fill_default_limits();  // fn_00794740
    virtual void check_loan_deadline_norway_rules();  // fn_00794760
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_loan_period();  // fn_008e8bd0
    virtual void send_deadline_news();  // fn_007947d0
    virtual void write_deadline_news();  // fn_007948e0
};
#pragma pack(pop)

NorwegianTransferRulesObject::NorwegianTransferRulesObject(u32 a, u32 b, u32 c, u32 d, u32 e)
    : TransferRulesObject(a, (s32)b, (s32)c, d, e)
{
    u32 self = (u32)this;
    *(u8 *)(self + 8u) = 1;
    TransferWindowDate *allocation = (TransferWindowDate *)allocate(12);
    *(u32 *)(self + 4u) = (u32)allocation;
    if (allocation == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(norway_rules_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x51u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        allocation->nation_slot = 0x11;
        allocation->window_number = 0;
        allocation->weekday = -1;
        allocation->day = 1;
        allocation->month = 8;
        allocation->is_opening_date = 1;
        allocation = (TransferWindowDate *)*(u32 *)(self + 4u) + 1;
        allocation->nation_slot = 0x11;
        allocation->window_number = 0;
        allocation->weekday = -1;
        allocation->day = 0x1f;
        allocation->month = 7;
        allocation->is_opening_date = 0;
    }
}

// fn_00794610 exact
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct Words2 {
    u32 at[2];
};
void before() {}

s8 BrazilRules::check_signing_eligibility(Person *person, MatchFixture *offer)
{
    char text[8];
    s8 signing_block_reason;
    Date *joined_date;
    Competition *competition;
    competition = offer->competition;
    if (competition != 0 && competition->id != RESERVE && friendly_manager->is_any_friendly_competition(competition) == 0) {
        Date deadline = ((ArgentinaRules *)(this->field_4 + 6))->get_date_in_year(offer->season_year);
        joined_date = &person->joined_club;
        if (date_earlier((u32)&deadline, (s32)joined_date) != 0) {
            signing_block_reason = 5;
        } else {
            if ((person == 0 || person->id < person_count) && contract_manager_2->find_second_contract(person) == 0) {
                *(Words2 *)text = *(Words2 *)&game_date;
                if (date_earlier((u32)text, (u32)&((T *)joined_date)->add_days_to_date(3)) != 0) {
                    return (s8)2;
                }
            }
            signing_block_reason = get_signing_block_reason(person, offer);
        }
    } else {
        signing_block_reason = 0;
    }
    return signing_block_reason;
}

// fn_00794740 exact
extern "C" s32 *memset(s32 *, s32, u32);

void NorwayRules::fill_default_limits(s32 unused_value, SquadLimits *limits)
{
    memset((s32 *)limits, -1, 42);
    limits->max_non_eu_players = 2;
}

// fn_00794760 exact
s32 ItalyRules::check_loan_deadline_norway_rules(s32 first, s32 second, char *message, s32 reason)
{
    char out[100];
    if (is_window_open(&game_date, 0) == 0) {
        if (message != 0) {
            get_nation_adjective(this->nation, out, 100, 2);
            format_text(message, check_loan_deadline_norway_rules_text_1, 100, 100, out);
        }
        if (reason != 0) {
            *(s16 *)reason = 9;
        }
        return 0;
    }
    return 1;
}

// fn_007947d0 exact
void NorwayRules::send_deadline_news(TransferWindow *window, s8 deadline_stage, s32 year)
{
    if (deadline_stage != 3) {
        Date date = ((ArgentinaRules *)window)->get_date_in_year(year);
        Message message(4018, 0);
        ((NewsObject *)&message)->set_value(0, this->field_9);
        ((NewsObject *)&message)->set_value(1, deadline_stage);
        ((NewsObject *)&message)->set_value(2, window->window_number);
        ((NewsObject *)&message)->set_value(3, date.day);
        ((NewsObject *)&message)->set_value(4, (u16)*(s32 *)&date.year);
        ((NewsObject *)&message)->set_value(5, this->nation->id);
        news_manager->send_to_nation_clubs((char *)&message, this->nation);
    }
}
