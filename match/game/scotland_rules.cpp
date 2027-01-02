// scotland_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007f5dc0 exact
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 find_nation_slot_key_nation(s32);  // fn_00669340
}

void NationAwards::give_scottish_year_awards(Date *date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(23, 4, year_of(date), 6);
    if (*(Date *)text == *date) {
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 28), SCOTTISH_PREMIER_DIVISION);
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 52), SCOTTISH_FIRST_DIVISION);
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 76), SCOTTISH_SECOND_DIVISION);
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 100), SCOTTISH_THIRD_DIVISION);
        award_season_best(date, (Club *)*(s32 *)this->awards, SCOTLAND, -1, -1, -1, -1, 0, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 8), SCOTLAND, -1, -1, -1, 21, 0, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 4), SCOTLAND, -1, -1, -1, -1, 0, 2);
        award_league_team(SCOTTISH_PREMIER_DIVISION, (Club *)*(s32 *)(this->awards + 32));
        award_league_team(SCOTTISH_FIRST_DIVISION, (Club *)*(s32 *)(this->awards + 56));
        award_league_team(SCOTTISH_SECOND_DIVISION, (Club *)*(s32 *)(this->awards + 80));
        award_league_team(SCOTTISH_THIRD_DIVISION, (Club *)*(s32 *)(this->awards + 104));
    }
    s16 day = (*date).day;
    if (day == nation_award_days[here::find_nation_slot_key_nation((s32)this->nation)].award_day) {
        ((MonthAward *)*(s32 *)(this->awards + 16))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 20))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 24))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 40))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 44))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 48))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 64))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 68))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 72))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 88))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 92))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 96))->start_new_year(date->year);
    }
    update_month_ratings(date);
}

// fn_007f6010 exact
void ScotlandRules::pick_scottish_month_awards()
{
    s32 club_id;
    Club *club;
    s32 club_id_2;
    Club *club_2;
    s32 club_id_3;
    Club *club_3;
    s32 club_id_4;
    Club *club_4;
    s32 club_id_5;
    Club *club_5;
    s32 club_id_6;
    Club *club_6;
    s32 young_club_id;
    Club *young_club;
    s32 club_id_7;
    Club *club_7;
    Person *manager = (Person *)staff_records->find_manager_of_month(SCOTTISH_PREMIER_DIVISION);
    if (manager != 0) {
        this->awards->field_10->record_winner(manager->id, manager->club->id, staff_records->current_month, staff_records->current_year);
    }
    Person *manager_2 = (Person *)staff_records->find_manager_of_month(SCOTTISH_FIRST_DIVISION);
    if (manager_2 != 0) {
        ((MonthAward *)*(s32 *)((s32)this->awards + 40))->record_winner(manager_2->id, manager_2->club->id, staff_records->current_month, staff_records->current_year);
    }
    Person *manager_3 = (Person *)staff_records->find_manager_of_month(SCOTTISH_SECOND_DIVISION);
    if (manager_3 != 0) {
        ((MonthAward *)*(s32 *)((s32)this->awards + 64))->record_winner(manager_3->id, manager_3->club->id, staff_records->current_month, staff_records->current_year);
    }
    Person *manager_4 = (Person *)staff_records->find_manager_of_month(SCOTTISH_THIRD_DIVISION);
    if (manager_4 != 0) {
        ((MonthAward *)*(s32 *)((s32)this->awards + 88))->record_winner(manager_4->id, manager_4->club->id, staff_records->current_month, staff_records->current_year);
    }
    PlayerRatingTally *best = this->month_ratings->find_best_rated(SCOTTISH_PREMIER_DIVISION, -1);
    if (best != 0) {
        s32 person_id = best->person_id;
        club_7 = persons[person_id].club;
        if (club_7 != 0) {
            club_id_7 = club_7->id;
        } else {
            club_id_7 = 0;
        }
        this->awards->field_14->record_winner(person_id, club_id_7, this->month_ratings->month, this->month_ratings->year);
    }
    PlayerRatingTally *young_best = this->month_ratings->find_best_rated(SCOTTISH_PREMIER_DIVISION, 21);
    if (young_best != 0) {
        s32 young_person = young_best->person_id;
        young_club = persons[young_person].club;
        if (young_club != 0) {
            young_club_id = young_club->id;
        } else {
            young_club_id = 0;
        }
        ((MonthAward *)*(s32 *)((s32)this->awards + 24))->record_winner(young_person, young_club_id, this->month_ratings->month, this->month_ratings->year);
    }
    PlayerRatingTally *best_rated = this->month_ratings->find_best_rated(SCOTTISH_FIRST_DIVISION, -1);
    if (best_rated != 0) {
        s32 person_id_2 = best_rated->person_id;
        club_6 = persons[person_id_2].club;
        if (club_6 != 0) {
            club_id_6 = club_6->id;
        } else {
            club_id_6 = 0;
        }
        ((MonthAward *)*(s32 *)((s32)this->awards + 44))->record_winner(person_id_2, club_id_6, this->month_ratings->month, this->month_ratings->year);
    }
    PlayerRatingTally *best_rated_2 = this->month_ratings->find_best_rated(SCOTTISH_FIRST_DIVISION, 21);
    if (best_rated_2 != 0) {
        s32 person_id_3 = best_rated_2->person_id;
        club_5 = persons[person_id_3].club;
        if (club_5 != 0) {
            club_id_5 = club_5->id;
        } else {
            club_id_5 = 0;
        }
        ((MonthAward *)*(s32 *)((s32)this->awards + 48))->record_winner(person_id_3, club_id_5, this->month_ratings->month, this->month_ratings->year);
    }
    PlayerRatingTally *best_rated_3 = this->month_ratings->find_best_rated(SCOTTISH_SECOND_DIVISION, -1);
    if (best_rated_3 != 0) {
        s32 person_id_4 = best_rated_3->person_id;
        club_4 = persons[person_id_4].club;
        if (club_4 != 0) {
            club_id_4 = club_4->id;
        } else {
            club_id_4 = 0;
        }
        ((MonthAward *)*(s32 *)((s32)this->awards + 68))->record_winner(person_id_4, club_id_4, this->month_ratings->month, this->month_ratings->year);
    }
    PlayerRatingTally *best_rated_4 = this->month_ratings->find_best_rated(SCOTTISH_SECOND_DIVISION, 21);
    if (best_rated_4 != 0) {
        s32 person_id_5 = best_rated_4->person_id;
        club_3 = persons[person_id_5].club;
        if (club_3 != 0) {
            club_id_3 = club_3->id;
        } else {
            club_id_3 = 0;
        }
        ((MonthAward *)*(s32 *)((s32)this->awards + 72))->record_winner(person_id_5, club_id_3, this->month_ratings->month, this->month_ratings->year);
    }
    PlayerRatingTally *other_best = this->month_ratings->find_best_rated(SCOTTISH_THIRD_DIVISION, -1);
    if (other_best != 0) {
        s32 other_person = other_best->person_id;
        club_2 = persons[other_person].club;
        if (club_2 != 0) {
            club_id_2 = club_2->id;
        } else {
            club_id_2 = 0;
        }
        ((MonthAward *)*(s32 *)((s32)this->awards + 92))->record_winner(other_person, club_id_2, this->month_ratings->month, this->month_ratings->year);
    }
    PlayerRatingTally *best_rated_5 = this->month_ratings->find_best_rated(SCOTTISH_THIRD_DIVISION, 21);
    if (best_rated_5 != 0) {
        s32 person_id_6 = best_rated_5->person_id;
        club = persons[person_id_6].club;
        if (club != 0) {
            club_id = club->id;
        } else {
            club_id = 0;
        }
        ((MonthAward *)*(s32 *)((s32)this->awards + 96))->record_winner(person_id_6, club_id, this->month_ratings->month, this->month_ratings->year);
    }
}

// fn_007f6360 exact
void ArgentinaRules::announce_award_winner(TeamAward *award)
{
    s32 *awards;
    awards = this->windows;
    if ((s32)award == awards[3] || (s32)award == awards[9] || (s32)award == awards[15] || (s32)award == awards[21]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_007f6390 exact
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
struct ScotlandTransferRulesObject : TransferRulesObject {  // fn_007f6390
    ScotlandTransferRulesObject(u32, u32, u32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void can_complete_offer();  // fn_008e8800
    virtual void can_register_signing();  // fn_008e8560
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void is_loan_recall_blocked();  // fn_007f65d0
    virtual void get_scotland_player_limits();  // fn_007f64c0
    virtual void check_scottish_loan();  // fn_007f6650
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_contract_end_dates();  // fn_007f6530
    virtual void post_deadline_news();  // fn_008e9080
    virtual void compose_deadline_news();  // fn_008e91b0
};
#pragma pack(pop)

ScotlandTransferRulesObject::ScotlandTransferRulesObject(u32 a, u32 b, u32 c, u32 d, u32 e)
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
        split_path(scotland_rules_source, 0, 0, (char *)&work__104, (char *)&work__4);
        print_to_text(message_text, error_format, version_text(), (u8 *)&work__104, (u8 *)&work__4, 0x50u);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        *allocation = 0x15;
        allocation[1] = 0;
        allocation[2] = 6;
        allocation[3] = 0x1e;
        allocation[4] = 4;
        allocation[5] = 1;
        allocation = (u8 *)(*(u32 *)(self + 4u) + 6u);
        *allocation = 0x15;
        allocation[1] = 0;
        allocation[2] = 4;
        allocation[3] = 0x1e;
        allocation[4] = 2;
        allocation[5] = 0;
    }
    *(u32 *)(self + 0x15u) = 1;
}

// fn_007f64c0 exact
extern "C" s32 *memset(s32 *, s32, u32);

void ScotlandRules::get_scotland_player_limits(Preferences *preferences_2, SquadLimits *limits)
{
    memset((s32 *)limits, -1, 42);
    s32 division_id = preferences_2->disliked_clubs[1]->id;
    if (division_id == RESERVE) {
        Nation *nation = (Nation *)*(s32 *)&preferences_2->favourite_staff[0]->ambition;
        if (nation != 0 && nation->id == SCOTTISH_PREMIER_DIVISION) {
            limits->field_16 = 21;
            limits->field_17 = 3;
            limits->competition_id = RESERVE;
            return;
        }
    }
    if (division_id == SCOTTISH_PREMIER_DIVISION) {
        limits->field_6 = 21;
        limits->field_8 = 2;
        limits->competition_id = SCOTTISH_PREMIER_DIVISION;
    }
}

// fn_007f6530 exact
void ScotlandRules::get_contract_end_dates(Club *club, s32 value, s32 month, s32 year, s32 end_month, s32 end_year, s32 person)
{
    *(s8 *)month = ((DbFiles *)&game_date)->month_index() + 1;
    *(s16 *)year = game_year;
    s8 start_month = *(s8 *)month;
    if (start_month > 11) {
        *(s8 *)month = start_month - 12;
        *(s16 *)year += 1;
    }
    s8 season_month = contract_manager_2->get_days_of_contract_period(club);
    *(s8 *)end_month = season_month;
    if (*(s8 *)(person + 24) < 22) {
        if (*(s8 *)month < season_month) {
            *(s16 *)end_year = *(s16 *)year;
            return;
        }
        *(s16 *)end_year = game_year + 1;
        return;
    }
    *(s8 *)end_month = *(s8 *)month + 3;
    *(s16 *)end_year = *(s16 *)year;
    s8 month_after = *(s8 *)end_month;
    if (month_after > 11) {
        *(s8 *)end_month = month_after - 12;
        *(s16 *)end_year += 1;
    }
}
