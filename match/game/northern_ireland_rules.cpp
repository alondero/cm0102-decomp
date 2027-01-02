// northern_ireland_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00793460 exact
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 find_nation_slot_key_nation(s32);  // fn_00669340
}

void NationAwards::give_nir_awards_on_date(Date *date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(20, 4, year_of(date), -1);
    if (*(Date *)text == *date) {
        award_top_three_scorers(date, (Club *)*(s32 *)this->awards, (YearRatings2 *)award_manager->recent_ratings, NORTHERN_IRELAND, -1, -1, -1, -1, 0, -1);
        award_best_competition_players(NORTHERN_IRELAND_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 8), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(NORTHERN_IRELAND_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 16), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(NORTHERN_IRELAND_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 12), 21, 0, 17, -1, -1, -1, -1);
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 20), NORTHERN_IRELAND_PREMIER_DIVISION);
        award_best_competition_players(NORTHERN_IRELAND_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 32), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(NORTHERN_IRELAND_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 40), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(NORTHERN_IRELAND_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 36), 21, 0, 17, -1, -1, -1, -1);
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 44), NORTHERN_IRELAND_FIRST_DIVISION);
    }
    s16 day = (*date).day;
    if (day == nation_award_days[here::find_nation_slot_key_nation((s32)this->nation)].award_day) {
        ((MonthAward *)*(s32 *)(this->awards + 24))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 48))->start_new_year(date->year);
    }
    update_month_ratings(date);
}

// fn_00793630 exact
void NorthernIrelandRules::give_nir_monthly_awards()
{
    Person *first_record = (Person *)staff_records->find_manager_of_month(NORTHERN_IRELAND_PREMIER_DIVISION);
    if (first_record != 0) {
        ((MonthAward *)*(s32 *)(this->field_4 + 24))->record_winner(first_record->id, first_record->club->id, staff_records->current_month, staff_records->current_year);
    }
    Person *second_record = (Person *)staff_records->find_manager_of_month(NORTHERN_IRELAND_FIRST_DIVISION);
    if (second_record != 0) {
        ((MonthAward *)*(s32 *)(this->field_4 + 48))->record_winner(second_record->id, second_record->club->id, staff_records->current_month, staff_records->current_year);
    }
}

// fn_007936b0 exact
void ArgentinaRules::award_team_if_listed_northern_ireland_rules(TeamAward *award)
{
    s32 *list;
    list = this->windows;
    if ((s32)award == list[1] || (s32)award == list[7]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_007936d0 exact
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
struct NorthernIrishTransferRulesObject : TransferRulesObject {  // fn_007936d0
    NorthernIrishTransferRulesObject(u32, u32, u32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void can_complete_offer();  // fn_008e8800
    virtual void can_register_signing();  // fn_008e8560
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void is_cup_tied_northern_ireland_rules();  // fn_007937f0
    virtual void clear_window_limits();  // fn_0063c330
    virtual void find_person_contract();  // fn_00793900
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_contract_end_dates();  // fn_00793870
    virtual void post_deadline_news();  // fn_008e9080
    virtual void compose_deadline_news();  // fn_008e91b0
};
#pragma pack(pop)

NorthernIrishTransferRulesObject::NorthernIrishTransferRulesObject(u32 a, u32 b, u32 c, u32 d, u32 e)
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
        split_path(northern_ireland_rules_source, 0, 0, (char *)&work__104, (char *)&work__4);
        print_to_text(message_text, error_format, version_text(), (u8 *)&work__104, (u8 *)&work__4, 0x4eu);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        *allocation = 0x10;
        allocation[1] = 0;
        allocation[2] = 6;
        allocation[3] = 6;
        allocation[4] = 4;
        allocation[5] = 1;
        allocation = (u8 *)(*(u32 *)(self + 4u) + 6u);
        *allocation = 0x10;
        allocation[1] = 0;
        allocation[2] = 0xff;
        allocation[3] = 0x14;
        allocation[4] = 2;
        allocation[5] = 0;
    }
}

// fn_007937f0 exact
s8 BrazilRules::is_cup_tied_northern_ireland_rules(Person *person, MatchFixture *rules)
{
    Club *club;
    Club *disliked_club;
    Player *player;
    disliked_club = (Club *)rules->competition;
    if (disliked_club != 0) {
        s32 club_id_2 = disliked_club->id;
        if (club_id_2 == NORTHERN_IRISH_CUP || club_id_2 == NORTHERN_IRISH_LEAGUE_CUP || club_id_2 == NORTHERN_IRISH_GOLD_CUP) {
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
