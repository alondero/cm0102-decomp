// turkey_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00901fd0 exact
struct Words2 {
    u32 at[2];
};

void NationAwards::update_turkey_awards(s32 date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(30, 4, year_of((Date *)date), -1);
    if (*(Date *)text == *(Date *)date) {
        award_season_best((Date *)date, (Club *)*(s32 *)this->awards, -1, -1, -1, TURKEY, -1, 0, 17);
        award_top_three_managers((Date *)date, (MonthAward *)*(s32 *)(this->awards + 4), TURKISH_PREMIER_DIVISION);
        award_league_team(TURKISH_PREMIER_DIVISION, (Club *)*(s32 *)(this->awards + 12));
        award_league_team(TURKISH_2_DIVISION_CATEGORY_A, (Club *)*(s32 *)(this->awards + 20));
    }
    update_month_ratings((Date *)date);
}

// fn_00902080 exact
void ArgentinaRules::award_team_if_listed_turkey_rules(TeamAward *award)
{
    s32 *list;
    list = this->windows;
    if ((s32)award == list[2] || (s32)award == list[4]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_009020a0 exact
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
struct TurkeyTransferRulesObject : TransferRulesObject {  // fn_009020a0
    TurkeyTransferRulesObject(u32, u32, u32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void can_complete_offer();  // fn_008e8800
    virtual void can_register_signing();  // fn_008e8560
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void is_cup_tied_korea_rules();  // fn_0066e770
    virtual void set_registration_limits();  // fn_009021d0
    virtual void check_loan_deadline_uefa_cup();  // fn_00902240
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_release_date();  // fn_0090f1a0
    virtual void post_deadline_news();  // fn_008e9080
    virtual void compose_deadline_news();  // fn_008e91b0
};
#pragma pack(pop)

TurkeyTransferRulesObject::TurkeyTransferRulesObject(u32 a, u32 b, u32 c, u32 d, u32 e)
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
            split_path(turkey_rules_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x52u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        allocation->nation_slot = 0x18;
        allocation->window_number = 0;
        allocation->weekday = -1;
        allocation->day = 1;
        allocation->month = 5;
        allocation->is_opening_date = 1;
        allocation = (TransferWindowDate *)*(u32 *)(self + 4u) + 1;
        allocation->nation_slot = 0x18;
        allocation->window_number = 0;
        allocation->weekday = -1;
        allocation->day = 0x1f;
        allocation->month = 0;
        allocation->is_opening_date = 0;
    }
    *(u8 *)(self + 0x13u) = 8;
    *(u8 *)(self + 0x14u) = 8;
}
