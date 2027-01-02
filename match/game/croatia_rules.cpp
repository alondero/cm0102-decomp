// croatia_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005183a0 exact
struct Words2 {
    u32 at[2];
};

void NationAwards::update_on_date(s32 date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(30, 4, year_of((Date *)date), -1);
    if (*(Date *)text == *(Date *)date) {
        award_best_competition_players(CROATIAN_A1_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 4), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(CROATIAN_A1_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 8), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(CROATIAN_A2_A_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 16), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(CROATIAN_A2_A_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 20), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(CROATIAN_A2_B_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 28), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(CROATIAN_A2_B_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 32), -1, 0, 2, -1, -1, -1, -1);
    }
    update_month_ratings((Date *)date);
}

// fn_005184d0 exact
void ArgentinaRules::forward_award_winner(TeamAward *award)
{
    TeamAward **awards;
    awards = (TeamAward **)this->windows;
    if (award == *awards || award == awards[3] || award == awards[6]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_00518500 exact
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
struct CroatianTransferRulesObject : TransferRulesObject {  // fn_00518500
    CroatianTransferRulesObject(u32, u32, u32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void can_complete_offer();  // fn_008e8800
    virtual void can_register_signing();  // fn_008e8560
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void is_cup_tied_korea_rules();  // fn_0066e770
    virtual void reset_round_slots();  // fn_00518620
    virtual void return_true_2();  // fn_005ed060
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_release_date();  // fn_0090f1a0
    virtual void post_deadline_news();  // fn_008e9080
    virtual void compose_deadline_news();  // fn_008e91b0
};
#pragma pack(pop)

CroatianTransferRulesObject::CroatianTransferRulesObject(u32 a, u32 b, u32 c, u32 d, u32 e)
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
            split_path(croatia_rules_source_path, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4eu);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        allocation->nation_slot = 5;
        allocation->window_number = 0;
        allocation->weekday = -1;
        allocation->day = 1;
        allocation->month = 5;
        allocation->is_opening_date = 1;
        allocation = (TransferWindowDate *)*(u32 *)(self + 4u) + 1;
        allocation->nation_slot = 5;
        allocation->window_number = 0;
        allocation->weekday = -1;
        allocation->day = 0x1e;
        allocation->month = 2;
        allocation->is_opening_date = 0;
    }
}
