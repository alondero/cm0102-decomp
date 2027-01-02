// finland_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005a96b0 exact
void FinlandRules::apply_if_enabled(MatchFixture *record, s32 date)
{
    if (has_club_league_table(record->competition->id) != 0) {
        add_match_ratings(record, date);
    }
}

// fn_005a96e0 exact
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 find_nation_slot_key_nation(s32);  // fn_00669340
}

void NationAwards::run_awards_on_date(Date *date)
{
    char cutoff_date[8];
    char unused[8];
    *(Words2 *)cutoff_date = *(Words2 *)&Date(15, 10, year_of(date), -1);
    if (*(Date *)cutoff_date == *date) {
        award_season_best(date, (Club *)*(s32 *)this->awards, -1, -1, -1, FINLAND, -1, 0, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 4), FINLAND, FINLAND, -1, -1, 21, 0, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 8), -1, FINLAND, -1, -1, -1, 1, 17);
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 12), FINNISH_PREMIER_DIVISION);
        award_best_competition_players(FINNISH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 16), -1, 0, 2, -1, -1, -1, -1);
        award_league_team(FINNISH_PREMIER_DIVISION, (Club *)*(s32 *)(this->awards + 28));
        award_best_competition_players(FINNISH_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 36), -1, 0, 2, -1, -1, -1, -1);
        award_league_team(FINNISH_FIRST_DIVISION, (Club *)*(s32 *)(this->awards + 48));
    }
    s16 day = (*date).day;
    if (day == nation_award_days[here::find_nation_slot_key_nation((s32)this->nation)].award_day) {
        ((MonthAward *)*(s32 *)(this->awards + 20))->start_new_year((s16)(date->year + 1));
        ((MonthAward *)*(s32 *)(this->awards + 24))->start_new_year((s16)(date->year + 1));
        ((MonthAward *)*(s32 *)(this->awards + 40))->start_new_year((s16)(date->year + 1));
        ((MonthAward *)*(s32 *)(this->awards + 44))->start_new_year((s16)(date->year + 1));
    }
    update_month_ratings(date);
}

// fn_005a9890 exact
void FinlandRules::update_staff_awards()
{
    Person *staff_a = (Person *)staff_records->find_manager_of_month(FINNISH_PREMIER_DIVISION);
    if (staff_a != 0) {
        ((MonthAward *)this->month_awards[6])->record_winner(staff_a->id, staff_a->club->id, staff_records->current_month, staff_records->current_year);
    }
    Person *staff_b = (Person *)staff_records->find_manager_of_month(FINNISH_FIRST_DIVISION);
    if (staff_b != 0) {
        ((MonthAward *)this->month_awards[11])->record_winner(staff_b->id, staff_b->club->id, staff_records->current_month, staff_records->current_year);
    }
    ((MonthAward *)this->month_awards[5])->pick_month_winner((Nation *)this->month_ratings, -1);
    ((MonthAward *)this->month_awards[10])->pick_month_winner((Nation *)this->month_ratings, -1);
}

// fn_005a9930 exact
void ArgentinaRules::award_team_if_listed(TeamAward *award)
{
    s32 *list;
    list = this->windows;
    if ((s32)award == list[8] || (s32)award == list[13]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_005a9950 exact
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
struct FinnishTransferRulesObject : TransferRulesObject {  // fn_005a9950
    FinnishTransferRulesObject(u32, u32, u32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void can_complete_offer();  // fn_008e8800
    virtual void can_register_signing();  // fn_008e8560
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void get_signing_block_reason();  // fn_008e8a60
    virtual void clear_window_limits();  // fn_0063c330
    virtual void is_loan_window_open();  // fn_005a9af0
    virtual void is_recall_allowed();  // fn_005a9ba0
    virtual void get_contract_deadline();  // fn_005a9a80
    virtual void post_deadline_news();  // fn_008e9080
    virtual void compose_deadline_news();  // fn_008e91b0
};
#pragma pack(pop)

FinnishTransferRulesObject::FinnishTransferRulesObject(u32 a, u32 b, u32 c, u32 d, u32 e)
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
            split_path(finland_rules_source_path, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x50u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        allocation->nation_slot = 8;
        allocation->window_number = 0;
        allocation->weekday = -1;
        allocation->day = 0x10;
        allocation->month = 0xa;
        allocation->is_opening_date = 1;
        allocation = (TransferWindowDate *)*(u32 *)(self + 4u) + 1;
        allocation->nation_slot = 8;
        allocation->window_number = 0;
        allocation->weekday = -1;
        allocation->day = 0xf;
        allocation->month = 7;
        allocation->is_opening_date = 0;
    }
    *(u32 *)(self + 0x15u) = 1;
}

// fn_005a9a80 exact
void FinlandRules::get_contract_deadline(Club *club, s32 value, s32 month, s32 year, s32 months_left, s32 deadline_year, s32 value_2)
{
    *(s8 *)month = ((DbFiles *)&game_date)->month_index() + 1;
    *(s16 *)year = game_year;
    s8 month_value = *(s8 *)month;
    if (month_value > 11) {
        *(s8 *)month = month_value - 12;
        *(s16 *)year += 1;
    }
    s8 days = contract_manager_2->get_days_of_contract_period(club);
    *(s8 *)months_left = days;
    if (*(s8 *)month < days) {
        *(s16 *)deadline_year = *(s16 *)year;
        return;
    }
    *(s16 *)deadline_year = game_year + 1;
}

// fn_005a9af0 exact
s32 ItalyRules::is_loan_window_open(Club *club, s32 value, char *out, s32 deadline)
{
    char out_2[100];
    Club *game_date_2;
    if (is_window_open(&game_date, 0) == 0) {
        if (out != 0) {
            get_nation_adjective(this->nation, out_2, 100, 2);
            format_text(out, loan_window_format, 100, 100, out_2);
        }
        if (deadline != 0) {
            *(s16 *)deadline = 9;
        }
        return 0;
    }
    if (club != 0 && is_managed_by_human(club, 1, 1, 0, 0) == 0) {
        game_date_2 = (Club *)*(s32 *)&game_date;
        if ((s16)(s32)game_date_2 > 300 || (s16)(s32)game_date_2 < 90) {
            return 0;
        }
    }
    return 1;
}
