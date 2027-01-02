// russia_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007ec600 exact
struct Words2 {
    u32 at[2];
};
struct D2 { s16 day, year; s32 leap; };

void NationAwards::give_russian_year_awards(s32 date)
{
    char award_date[8];
    *(Words2 *)award_date = *(Words2 *)&Date(30, 10, year_of((Date *)date), -1);
    if (*(Date *)award_date == *(Date *)date) {
        award_season_best((Date *)date, (Club *)*(s32 *)this->awards, -1, -1, -1, RUSSIA, -1, 0, 17);
        award_league_team(RUSSIAN_PREMIER_DIVISION, (Club *)*(s32 *)(this->awards + 8));
        award_league_team(RUSSIAN_FIRST_DIVISION, (Club *)*(s32 *)(this->awards + 20));
    }
    update_month_ratings((Date *)date);
}

// fn_007ec6a0 exact
void ArgentinaRules::award_team_if_listed_russia_rules(TeamAward *award)
{
    s32 *list;
    list = this->windows;
    if ((s32)award == list[1] || (s32)award == list[4]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_007ec6c0 exact
void RussiaRules::pick_russian_month_awards()
{
    s32 second_club_id;
    Club *second_club;
    s32 club_id;
    Club *club;
    MonthRatings *month_data = this->monthly_ratings;
    if (month_data->month != 5) {
        PlayerRatingTally *best = month_data->find_best_rated(RUSSIAN_PREMIER_DIVISION, -1);
        if (best != 0) {
            s32 person_id = best->person_id;
            club = persons[person_id].club;
            if (club != 0) {
                club_id = club->id;
            } else {
                club_id = 0;
            }
            ((MonthAward *)this->transfer_windows[3])->record_winner(person_id, club_id, this->monthly_ratings->month, this->monthly_ratings->year);
        }
        PlayerRatingTally *second_best = this->monthly_ratings->find_best_rated(RUSSIAN_FIRST_DIVISION, -1);
        if (second_best != 0) {
            s32 second_person = second_best->person_id;
            second_club = persons[second_person].club;
            if (second_club != 0) {
                second_club_id = second_club->id;
            } else {
                second_club_id = 0;
            }
            ((MonthAward *)this->transfer_windows[6])->record_winner(second_person, second_club_id, this->monthly_ratings->month, this->monthly_ratings->year);
        }
    }
}

// fn_007ec770 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 saved_object;
    A1 seh;
};
struct TransferRulesObject {  // fn_008e84a0_008e8540
    virtual void ignore_value();  // fn_00583470
    TransferRulesObject(u32, s32, s32, u32, u32);
    ~TransferRulesObject();
};
#pragma pack(push, 1)
struct RussiaTransferRulesObject : TransferRulesObject {  // fn_007ec770
    RussiaTransferRulesObject(u32, s32, s32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void can_complete_offer();  // fn_008e8800
    virtual void can_register_signing();  // fn_008e8560
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void get_signing_block_reason();  // fn_008e8a60
    virtual void get_challenge_cup_limits();  // fn_007ec950
    virtual void check_loan_deadline();  // fn_00412dd0
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_contract_deadline();  // fn_007ec8e0
    virtual void post_deadline_news();  // fn_008e9080
    virtual void compose_deadline_news();  // fn_008e91b0
};
#pragma pack(pop)

RussiaTransferRulesObject::RussiaTransferRulesObject(u32 value, s32 value_2, s32 value_3, u32 value_4, u32 value_5)
    : TransferRulesObject(value, value_2, value_3, value_4, value_5)
{
    RussiaRules *self = (RussiaRules *)this;
    self->set_russian_transfer_windows();
}

// fn_007ec7e0 exact
struct Ev { s8 a, b, c, d, e, f; void set(s8 x0, s8 x1, s8 x2, s8 x3, s8 x4, s8 x5) { a = x0; b = x1; c = x2; d = x3; e = x4; f = x5; } };

u32 RussiaRules::set_russian_transfer_windows()
{
    char unused[256];
    char unused_2[256];
    s32 result;
    this->field_8 = 2;
    s32 *windows = (s32 *)allocate(24);
    this->transfer_windows = windows;
    if (windows == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(set_russian_transfer_windows_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 77);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    ((Ev *)this->transfer_windows)[0].set(20, 0, -1, 15, 11, 1);
    ((Ev *)this->transfer_windows)[1].set(20, 0, 4, 24, 2, 0);
    ((Ev *)this->transfer_windows)[2].set(20, 1, 2, 28, 5, 1);
    Ev *last = &((Ev *)this->transfer_windows)[3];
    last->f = 0;
    last->a = 20;
    last->b = 1;
    last->c = -1;
    last->d = 4;
    last->e = 7;
    return (s32)last;
}
