// poland_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007cd630 exact
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 find_nation_slot_key_nation(s32);  // fn_00669340
}

void NationAwards::update_awards(Date *date)
{
    char local_dt[8];
    s16 values[4];
    char unused[8];
    s16 unused_2 = values[1];
    s16 unused_3 = date->year;
    *(Words2 *)local_dt = *(Words2 *)&Date(30, 4, year_of(date), -1);
    if (*(Date *)local_dt == *date) {
        award_best_competition_players(POLISH_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 4), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(POLISH_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 8), 21, 0, 17, -1, -1, -1, -1);
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 12), POLISH_FIRST_DIVISION);
        award_best_competition_players(POLISH_SECOND_DIVISION, date, (Club *)*(s32 *)(this->awards + 24), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(POLISH_SECOND_DIVISION, date, (Club *)*(s32 *)(this->awards + 28), 21, 0, 17, -1, -1, -1, -1);
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 32), POLISH_SECOND_DIVISION);
    }
    s16 day = (*date).day;
    if (day == nation_award_days[here::find_nation_slot_key_nation((s32)this->nation)].award_day) {
        ((MonthAward *)*(s32 *)(this->awards + 16))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 36))->start_new_year(date->year);
    }
    update_month_ratings(date);
}

// fn_007cd790 exact
void PolandRules::give_nir_monthly_awards()
{
    Person *first_record = (Person *)staff_records->find_manager_of_month(POLISH_FIRST_DIVISION);
    if (first_record != 0) {
        ((MonthAward *)*(s32 *)(this->field_4 + 16))->record_winner(first_record->id, first_record->club->id, staff_records->current_month, staff_records->current_year);
    }
    Person *second_record = (Person *)staff_records->find_manager_of_month(POLISH_SECOND_DIVISION);
    if (second_record != 0) {
        ((MonthAward *)*(s32 *)(this->field_4 + 36))->record_winner(second_record->id, second_record->club->id, staff_records->current_month, staff_records->current_year);
    }
}

// fn_007cd810 exact
void ArgentinaRules::present_if_own_award_poland_rules(TeamAward *award)
{
    TeamAward **own_awards;
    own_awards = (TeamAward **)this->windows;
    if (award == *own_awards || award == own_awards[5]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_007cd830 exact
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
struct PolishTransferRulesObject : TransferRulesObject {  // fn_007cd830
    PolishTransferRulesObject(u32, u32, u32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void can_complete_offer();  // fn_008e8800
    virtual void can_register_signing();  // fn_008e8560
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void is_cup_tied_korea_rules();  // fn_0066e770
    virtual void set_cup_tiebreakers();  // fn_007cd960
    virtual void return_true_2();  // fn_005ed060
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_contract_deadline();  // fn_007ec8e0
    virtual void post_deadline_news();  // fn_008e9080
    virtual void compose_deadline_news();  // fn_008e91b0
};
#pragma pack(pop)

PolishTransferRulesObject::PolishTransferRulesObject(u32 a, u32 b, u32 c, u32 d, u32 e)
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
            split_path(poland_rules_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x51u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        allocation->nation_slot = 0x12;
        allocation->window_number = 0;
        allocation->weekday = -1;
        allocation->day = 1;
        allocation->month = 6;
        allocation->is_opening_date = 1;
        allocation = (TransferWindowDate *)*(u32 *)(self + 4u) + 1;
        allocation->nation_slot = 0x12;
        allocation->window_number = 0;
        allocation->weekday = -1;
        allocation->day = 0x14;
        allocation->month = 1;
        allocation->is_opening_date = 0;
    }
    *(u8 *)(self + 0x13u) = 5;
    *(u8 *)(self + 0x14u) = 5;
}
