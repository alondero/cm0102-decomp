// ireland_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0063bf10 exact
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 find_nation_slot_key_nation(s32);  // fn_00669340
}

void NationAwards::give_awards_on_date_ireland_rules(Date *date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(1, 4, year_of(date), -1);
    if (*(Date *)text == *date) {
        YearRatings2 *winner_id = (YearRatings2 *)award_manager->recent_ratings;
        this->award_top_three_scorers(date, (Club *)(*(s32 *)this->awards), winner_id, REPUBLIC_OF_IRELAND, -1, -1, -1, -1, 0, -1);
        this->award_top_three_scorers(date, (Club *)(*(s32 *)(this->awards + 4)), winner_id, REPUBLIC_OF_IRELAND, -1, -1, -1, -1, 0, 23);
        this->award_top_three_scorers(date, (Club *)(*(s32 *)(this->awards + 8)), winner_id, -1, -1, -1, REPUBLIC_OF_IRELAND, -1, 5, -1);
        award_best_competition_players(IRISH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 20), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(IRISH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 24), 23, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(IRISH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 28), -1, 0, 2, -1, -1, -1, -1);
        award_league_team(IRISH_PREMIER_DIVISION, (Club *)*(s32 *)(this->awards + 32));
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 36), IRISH_PREMIER_DIVISION);
        award_best_competition_players(IRISH_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 48), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(IRISH_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 52), 23, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(IRISH_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 56), -1, 0, 2, -1, -1, -1, -1);
        award_league_team(IRISH_FIRST_DIVISION, (Club *)*(s32 *)(this->awards + 60));
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 64), IRISH_FIRST_DIVISION);
    }
    s16 day = (*date).day;
    if (day == nation_award_days[here::find_nation_slot_key_nation((s32)this->nation)].award_day) {
        ((MonthAward *)*(s32 *)(this->awards + 12))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 40))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 68))->start_new_year(date->year);
    }
    update_month_ratings(date);
}

// fn_0063c160 exact
struct T {
    s32 record_winner(s32, s32, s8, s16);  // fn_007671c0
};

u32 IrelandRules::pick_monthly_winners()
{
    ((MonthAward *)*(s32 *)(this->monthly_awards + 12))->pick_month_winner(this->nation, -1);
    Person *manager = (Person *)staff_records->find_manager_of_month(IRISH_PREMIER_DIVISION);
    if (manager != 0) {
        ((MonthAward *)*(s32 *)(this->monthly_awards + 40))->record_winner(manager->id, manager->club->id, staff_records->current_month, staff_records->current_year);
    }
    Person *manager_2 = (Person *)staff_records->find_manager_of_month(IRISH_FIRST_DIVISION);
    if (manager_2 != 0) {
        manager_2 = (Person *)((T *)*(s32 *)(this->monthly_awards + 68))->record_winner(manager_2->id, manager_2->club->id, staff_records->current_month, staff_records->current_year);
    }
    return (s32)manager_2;
}

// fn_0063c1f0 exact
void ArgentinaRules::record_award_winner(TeamAward *award)
{
    Preferences *windows;
    windows = (Preferences *)this->windows;
    if ((s32)award == (s32)windows->disliked_clubs[0] || (s32)award == (s32)windows->disliked_staff[1]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_0063c210 exact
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
struct IrishTransferRulesObject : TransferRulesObject {  // fn_0063c210
    IrishTransferRulesObject(u32, u32, u32, u32, u32);
    virtual void ignore_value();  // fn_00583470
    virtual void count_club_loan();  // fn_0063c4e0
    virtual void can_complete_offer();  // fn_008e8800
    virtual void can_register_signing();  // fn_008e8560
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void is_cup_tied();  // fn_0063c350
    virtual void clear_window_limits();  // fn_0063c330
    virtual void can_loan_player();  // fn_0063c3d0
    virtual void is_loan_return_allowed_ita_c1_super();  // fn_0063c530
    virtual void get_release_date();  // fn_0090f1a0
    virtual void post_deadline_news();  // fn_008e9080
    virtual void compose_deadline_news();  // fn_008e91b0
};
#pragma pack(pop)

IrishTransferRulesObject::IrishTransferRulesObject(u32 a, u32 b, u32 c, u32 d, u32 e)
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
            split_path(ireland_rules_source_path, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4eu);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        allocation->nation_slot = 0xd;
        allocation->window_number = 0;
        allocation->weekday = -1;
        allocation->day = 0xa;
        allocation->month = 4;
        allocation->is_opening_date = 1;
        allocation = (TransferWindowDate *)*(u32 *)(self + 4u) + 1;
        allocation->nation_slot = 0xd;
        allocation->window_number = 0;
        allocation->weekday = -1;
        allocation->day = 0x1f;
        allocation->month = 0;
        allocation->is_opening_date = 0;
    }
}

// fn_0063c330 exact
extern "C" s32 *memset(s32 *, s32, u32);

void IrelandRules::clear_window_limits(u32 value, s32 limits)
{
    memset((s32 *)limits, -1, 42);
}

// fn_0063c350 exact
s8 BrazilRules::is_cup_tied(Person *person, MatchFixture *rules)
{
    Club *club;
    Club *disliked_club;
    Player *player;
    disliked_club = (Club *)rules->competition;
    if (disliked_club != 0) {
        s32 club_id_2 = disliked_club->id;
        if (club_id_2 == IRISH_LEAGUE_CUP || club_id_2 == IRISH_SENIOR_CHALLENGE_CUP || club_id_2 == IRISH_SUPER_CUP) {
            player = person->player;
            if (player != 0) {
                PlayerCompetitionTally *record = ((CompStats *)*(s32 *)(((s32 *)competition_objects)[club_id_2] + 8))->find_player_record(player);
                if (record != 0) {
                    club = person->club;
                    if (club != 0 && record->club_id != club->id) {
                        return 1;
                    }
                }
            }
        }
    }
    return get_signing_block_reason(person, rules);
}

// fn_0063c3d0 exact
u32 IrelandRules::can_loan_player(Club *club, Person *person, char *reason_text, s32 reason_code)
{
    Club *owner_club;
    StaffContracts *contract;
    StaffContracts *contract_2;
    if (*(s8 *)(club->id * 16 + (s32)all_transfers->club_transfer_table) >= 5) {
        if (reason_text != 0) {
            format_text(reason_text, italy_rules_can_loan_player_text_2, club->short_name_gender, club->short_name_gender, club->short_name);
        }
        if (reason_code != 0) {
            *(s16 *)reason_code = 30;
        }
        return 0;
    }
    contract_2 = (StaffContracts *)contract_manager_2->find_contract(person);
    found_contract = (PersonContract *)contract_2;
    if (contract_2 != 0 && &clubs[(s32)contract_2->club_index] != 0) {
        contract = (StaffContracts *)contract_manager_2->find_contract(person);
        found_contract = (PersonContract *)contract;
        if (contract != 0) {
            owner_club = &clubs[(s32)contract->club_index];
        } else {
            owner_club = 0;
        }
        if (club->division == owner_club->division) {
            if (reason_text != 0) {
                format_text(reason_text, ireland_rules_can_loan_player_text_1, this->nation->name_gender, this->nation->name_gender, this->nation->name);
            }
            if (reason_code != 0) {
                *(s16 *)reason_code = 29;
            }
            return 0;
        }
    }
    return 1;
}
