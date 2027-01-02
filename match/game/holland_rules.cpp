// holland_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005f94c0 exact
struct Words2 {
    u32 at[2];
};

void NationAwards::give_awards_on_date_holland_rules(s32 date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(20, 11, year_of((Date *)date), -1);
    if (*(Date *)text == *(Date *)date) {
        YearRatings *year_ratings = award_manager->year_ratings;
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)(this->awards + 24), (YearRatings2 *)year_ratings, -1, HOLLAND, -1, -1, DUTCH_KPN_TELECOMPETITION, 0, -1);
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)(this->awards + 36), (YearRatings2 *)year_ratings, -1, HOLLAND, -1, -1, DUTCH_TOTO_DIVISION, 0, -1);
    }
    *(Words2 *)text = *(Words2 *)&Date(25, 2, year_of((Date *)date), -1);
    if (*(Date *)text == *(Date *)date) {
        award_top_three_managers((Date *)date, (MonthAward *)*(s32 *)this->awards, DUTCH_KPN_TELECOMPETITION);
        award_best_competition_players(DUTCH_KPN_TELECOMPETITION, (Date *)date, (Club *)*(s32 *)(this->awards + 4), -1, 1, 17, -1, -1, -1, -1);
        award_best_competition_players(DUTCH_KPN_TELECOMPETITION, (Date *)date, (Club *)*(s32 *)(this->awards + 8), 21, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(DUTCH_KPN_TELECOMPETITION, (Date *)date, (Club *)*(s32 *)(this->awards + 16), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(DUTCH_KPN_TELECOMPETITION, (Date *)date, (Club *)*(s32 *)(this->awards + 20), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(DUTCH_TOTO_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 32), -1, 0, 17, -1, -1, -1, -1);
    }
    update_month_ratings((Date *)date);
}

// fn_005f9670 exact
void ArgentinaRules::award_team_if_listed_holland_rules(TeamAward *award)
{
    s32 *list;
    list = this->windows;
    if ((s32)award == list[3] || (s32)award == list[7]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_005f9690 exact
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
struct HollandTransferRulesObject : TransferRulesObject {  // fn_005f9690
    HollandTransferRulesObject(u32, u32, u32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void can_complete_offer();  // fn_008e8800
    virtual void can_register_signing();  // fn_008e8560
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void get_signing_block_reason();  // fn_008e8a60
    virtual void clear_window_limits();  // fn_0063c330
    virtual void check_loan_deadline_norway_rules();  // fn_00794760
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_release_date();  // fn_0090f1a0
    virtual void post_deadline_news();  // fn_008e9080
    virtual void compose_deadline_news();  // fn_008e91b0
};
#pragma pack(pop)

HollandTransferRulesObject::HollandTransferRulesObject(u32 a, u32 b, u32 c, u32 d, u32 e)
    : TransferRulesObject(a, (s32)b, (s32)c, d, e)
{
    u32 self = (u32)this;
    char work__104[256];
    char work__4[256];
    u8 *allocation;
    *(u8 *)(self + 8u) = 1;
    allocation = (u8 *)allocate(12);
    *(u32 *)(self + 4u) = (u32)allocation;
    if (allocation == 0) {
        split_path(holland_rules_source_path, 0, 0, (char *)&work__104, (char *)&work__4);
        print_to_text(message_text, error_format, version_text(), (u8 *)&work__104, (u8 *)&work__4, 0x52u);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        *allocation = 0xc;
        allocation[1] = 0;
        allocation[2] = 6;
        allocation[3] = 8;
        allocation[4] = 5;
        allocation[5] = 1;
        allocation = (u8 *)(*(u32 *)(self + 4u) + 6u);
        *allocation = 0xc;
        allocation[1] = 0;
        allocation[2] = 5;
        allocation[3] = 4;
        allocation[4] = 3;
        allocation[5] = 0;
    }
    *(u8 *)(self + 0x13u) = 0x32;
    *(u8 *)(self + 0x14u) = 0x32;
}
