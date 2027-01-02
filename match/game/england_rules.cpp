// england_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00579610 exact
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 find_nation_slot_key_nation(s32);  // fn_00669340
}

void NationAwards::update_awards_for_date(Date *date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(5, 3, year_of(date), -1);
    if (*(Date *)text == *date) {
        award_best_competition_players(ENGLISH_PREMIER_DIVISION, date, (Club *)*(s32 *)this->awards, -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(ENGLISH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 4), 21, 0, 17, -1, -1, -1, -1);
        award_league_team(ENGLISH_PREMIER_DIVISION, (Club *)*(s32 *)(this->awards + 28));
        award_league_team(ENGLISH_FIRST_DIVISION, (Club *)*(s32 *)(this->awards + 52));
        award_league_team(ENGLISH_SECOND_DIVISION, (Club *)*(s32 *)(this->awards + 76));
        award_league_team(ENGLISH_THIRD_DIVISION, (Club *)*(s32 *)(this->awards + 100));
        if ((s8)(this->nation->league_selected & 4) != 0) {
            award_league_team(ENGLISH_CONFERENCE, (Club *)*(s32 *)(this->awards + 124));
        }
    }
    *(Words2 *)text = *(Words2 *)&Date(30, 4, year_of(date), -1);
    if (*(Date *)text == *date) {
        this->award_top_three_managers(date, (MonthAward *)(*(s32 *)(this->awards + 24)), ENGLISH_PREMIER_DIVISION);
        this->award_top_three_managers(date, (MonthAward *)(*(s32 *)(this->awards + 48)), ENGLISH_FIRST_DIVISION);
        this->award_top_three_managers(date, (MonthAward *)(*(s32 *)(this->awards + 72)), ENGLISH_SECOND_DIVISION);
        this->award_top_three_managers(date, (MonthAward *)(*(s32 *)(this->awards + 96)), ENGLISH_THIRD_DIVISION);
        if ((s8)(this->nation->league_selected & 4) != 0) {
            this->award_top_three_managers(date, (MonthAward *)(*(s32 *)(this->awards + 120)), ENGLISH_CONFERENCE);
        }
    }
    s16 day = (*date).day;
    if (day == nation_award_days[here::find_nation_slot_key_nation((s32)this->nation)].award_day) {
        ((MonthAward *)*(s32 *)(this->awards + 12))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 36))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 60))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 84))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 16))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 20))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 40))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 44))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 64))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 68))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 88))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 92))->start_new_year(date->year);
        if ((s8)(this->nation->league_selected & 4) != 0) {
            ((MonthAward *)*(s32 *)(this->awards + 112))->start_new_year(date->year);
            ((MonthAward *)*(s32 *)(this->awards + 116))->start_new_year(date->year);
            ((MonthAward *)*(s32 *)(this->awards + 108))->start_new_year(date->year);
        }
    }
    update_month_ratings(date);
}

// fn_00579900 exact
void EnglandRules::give_season_awards()
{
    Person *manager = (Person *)staff_records->find_manager_of_month(ENGLISH_PREMIER_DIVISION);
    if (manager != 0) {
        this->awards->field_c->record_winner(manager->id, manager->club->id, staff_records->current_month, staff_records->current_year);
    }
    Person *manager_2 = (Person *)staff_records->find_manager_of_month(ENGLISH_FIRST_DIVISION);
    if (manager_2 != 0) {
        ((MonthAward *)*(s32 *)((s32)this->awards + 36))->record_winner(manager_2->id, manager_2->club->id, staff_records->current_month, staff_records->current_year);
    }
    Person *manager_3 = (Person *)staff_records->find_manager_of_month(ENGLISH_SECOND_DIVISION);
    if (manager_3 != 0) {
        ((MonthAward *)*(s32 *)((s32)this->awards + 60))->record_winner(manager_3->id, manager_3->club->id, staff_records->current_month, staff_records->current_year);
    }
    Person *manager_4 = (Person *)staff_records->find_manager_of_month(ENGLISH_THIRD_DIVISION);
    if (manager_4 != 0) {
        ((MonthAward *)*(s32 *)((s32)this->awards + 84))->record_winner(manager_4->id, manager_4->club->id, staff_records->current_month, staff_records->current_year);
    }
    if ((s8)(*(s8 *)(this->field_e + 284) & 4) != 0) {
        Person *manager_5 = (Person *)staff_records->find_manager_of_month(ENGLISH_CONFERENCE);
        if (manager_5 != 0) {
            ((MonthAward *)*(s32 *)((s32)this->awards + 108))->record_winner(manager_5->id, manager_5->club->id, staff_records->current_month, staff_records->current_year);
        }
    }
    this->awards->field_10->pick_month_winner(this->month_ratings, -1);
    this->awards->field_14->pick_month_winner(this->month_ratings, 20);
    ((MonthAward *)*(s32 *)((s32)this->awards + 40))->pick_month_winner(this->month_ratings, -1);
    ((MonthAward *)*(s32 *)((s32)this->awards + 44))->pick_month_winner(this->month_ratings, 20);
    ((MonthAward *)*(s32 *)((s32)this->awards + 64))->pick_month_winner(this->month_ratings, -1);
    ((MonthAward *)*(s32 *)((s32)this->awards + 68))->pick_month_winner(this->month_ratings, 20);
    ((MonthAward *)*(s32 *)((s32)this->awards + 88))->pick_month_winner(this->month_ratings, -1);
    ((MonthAward *)*(s32 *)((s32)this->awards + 92))->pick_month_winner(this->month_ratings, 20);
    if ((s8)(*(s8 *)(this->field_e + 284) & 4) != 0) {
        ((MonthAward *)*(s32 *)((s32)this->awards + 112))->pick_month_winner(this->month_ratings, -1);
        ((MonthAward *)*(s32 *)((s32)this->awards + 116))->pick_month_winner(this->month_ratings, 20);
    }
}

// fn_00579af0 exact
void ArgentinaRules::give_team_award(TeamAward *award)
{
    Finance *windows;
    windows = (Finance *)this->windows;
    if ((s32)award == windows->club_id || (s32)award == (s32)windows->placed_club_9 || (s32)award == (s32)windows->placed_club_15 || (s32)award == (s32)windows->placed_club_21 || (s8)(*(s8 *)(this->field_e + 284) & 4) != 0 && (s32)award == (s32)windows->placed_club_27) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_00579b30 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct TransferRulesObject {  // fn_008e84a0_008e8540
    virtual void reset_loan_counts();  // fn_0057a020
    TransferRulesObject(u32, s32, s32, u32, u32);
    ~TransferRulesObject();
};
#pragma pack(push, 1)
struct EnglishTransferRulesObject : TransferRulesObject {  // fn_00579b30
    EnglishTransferRulesObject(u32, u32, u32, u32, u32);
    virtual void ignore_value();  // fn_00583470
    virtual void count_club_loan();  // fn_00579fd0
    virtual void can_complete_offer();  // fn_008e8800
    virtual void can_register_signing();  // fn_008e8560
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void is_transfer_blocked();  // fn_0057a090
    virtual void set_default_dates();  // fn_00579c50
    virtual void can_loan_player();  // fn_00579d60
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_contract_window();  // fn_00579c70
    virtual void post_deadline_news();  // fn_008e9080
    virtual void compose_deadline_news();  // fn_008e91b0
};
#pragma pack(pop)

EnglishTransferRulesObject::EnglishTransferRulesObject(u32 a, u32 b, u32 c, u32 d, u32 e)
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
        split_path(england_rules_source_path, 0, 0, (char *)&work__104, (char *)&work__4);
        print_to_text(message_text, error_format, version_text(), (u8 *)&work__104, (u8 *)&work__4, 0x4fu);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        *allocation = 7;
        allocation[1] = 0;
        allocation[2] = 1;
        allocation[3] = 2;
        allocation[4] = 5;
        allocation[5] = 1;
        allocation = (u8 *)(*(u32 *)(self + 4u) + 6u);
        *allocation = 7;
        allocation[1] = 0;
        allocation[2] = 4;
        allocation[3] = 0x1a;
        allocation[4] = 2;
        allocation[5] = 0;
    }
}

// fn_00579c50 exact
extern "C" s32 *memset(s32 *, s32, u32);

void EnglandRules::set_default_dates(s32 value, s32 dates)
{
    memset((s32 *)dates, -1, 42);
    *(s8 *)(dates + 5) = 3;
}

// fn_00579c70 exact
void EnglandRules::get_contract_window(Club *club, s32 other_club, s32 start_month, s32 start_year, s32 end_month, s32 end_year, s32 person)
{
    Date date(19, 5, 1998, -1);
    if (game_date.day > date.day && *(s8 *)(person + 24) < 24) {
        get_loan_period(club, other_club, (u8 *)start_month, (u16 *)start_year, (u8 *)end_month, (u16 *)end_year, person);
        return;
    }
    *(s8 *)start_month = ((DbFiles *)&game_date)->month_index() + 1;
    *(s16 *)start_year = game_year;
    s8 start_month_value = *(s8 *)start_month;
    if (start_month_value > 11) {
        *(s8 *)start_month = start_month_value - 12;
        *(s16 *)start_year += 1;
    }
    *(s8 *)end_month = *(s8 *)start_month + 3;
    *(s16 *)end_year = *(s16 *)start_year;
    s8 end_month_value = *(s8 *)end_month;
    if (end_month_value > 11) {
        *(s8 *)end_month = end_month_value - 12;
        *(s16 *)end_year += 1;
    }
}

// fn_00579d60 exact
s32 ItalyRules::can_loan_player(Club *club, Person *person, char *reason_text, s32 reason_code)
{
    char out[100];
    Club *club_2;
    Person *person_2;
    Person **squad;
    Competition *division;
    s8 loan_count = 0;
    if (club_of(person) != 0) {
        s32 person_club = (s32)club_of(person);
        division = club->division;
        if ((s32)division == *(s32 *)(person_club + 87) && division != 0) {
            s32 premier_division_id = ENGLISH_PREMIER_DIVISION;
            if (division->id == premier_division_id) {
                if (reason_text != 0) {
                    format_text(reason_text, italy_rules_can_loan_player_text_1, competitions[premier_division_id].name_gender, competitions[premier_division_id].name_gender, competitions[premier_division_id].name);
                }
                if (reason_code != 0) {
                    *(s16 *)reason_code = 29;
                }
                return 0;
            }
        }
        if (*(s8 *)(club->id * 16 + (s32)all_transfers->club_transfer_table) >= 5) {
            if (reason_text != 0) {
                format_text(reason_text, italy_rules_can_loan_player_text_2, club->short_name_gender, club->short_name_gender, club->short_name);
            }
            if (reason_code != 0) {
                *(s16 *)reason_code = 30;
            }
            return 0;
        }
        squad = club->squad;
        for (s32 left = 50; left != 0; left--) {
            person_2 = *squad;
            if (person_2 != 0 && (person == 0 || person->id < person_count) && contract_manager_2->find_second_contract(person_2) != 0) {
                club_2 = club_of(person_2);
                if (club_2 != club) {
                    loan_count++;
                }
            }
            squad++;
        }
        if (loan_count > 1) {
            if (reason_text != 0) {
                format_text(reason_text, italy_rules_can_loan_player_text_3, club->short_name_gender, club->short_name_gender, club->short_name);
            }
            if (reason_code != 0) {
                *(s16 *)reason_code = 38;
            }
            return 0;
        }
        if (is_window_open(&game_date, 0) == 0) {
            if (reason_text != 0) {
                get_nation_adjective(this->nation, out, 100, 2);
                format_text(reason_text, loan_window_format, 100, 100, out);
            }
            if (reason_code != 0) {
                *(s16 *)reason_code = 9;
            }
            return 0;
        }
    }
    return 1;
}
