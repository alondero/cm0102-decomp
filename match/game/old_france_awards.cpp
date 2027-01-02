// old_france_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0079db30 exact
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 find_nation_slot_key_nation(s32);  // fn_00669340
}

void NationAwards::give_old_france_awards_on_date(Date *date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(15, 10, year_of(date), -1);
    if (*(Date *)text == *date) {
        award_season_best(date, (Club *)*(s32 *)this->awards, -1, -1, -1, FINLAND, -1, 0, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 4), FINLAND, FINLAND, -1, -1, 21, 0, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 8), -1, FINLAND, -1, -1, -1, 1, 17);
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 12), FINNISH_PREMIER_DIVISION);
        award_best_competition_players(FINNISH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 16), -1, 0, 2, -1, -1, -1, -1);
        award_league_team(FINNISH_PREMIER_DIVISION, (Club *)*(s32 *)(this->awards + 24));
        award_best_competition_players(FINNISH_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 32), -1, 0, 2, -1, -1, -1, -1);
        award_league_team(FINNISH_FIRST_DIVISION, (Club *)*(s32 *)(this->awards + 36));
    }
    s16 day = (*date).day;
    if (day == nation_award_days[here::find_nation_slot_key_nation((s32)this->nation)].award_day) {
        ((MonthAward *)*(s32 *)(this->awards + 20))->start_new_year(date->year);
    }
    update_month_ratings(date);
}

// fn_0079dcb0 exact
void OldFranceAwards::give_old_france_monthly_awards()
{
    ((MonthAward *)*(s32 *)((s32)this->awards + 20))->pick_month_winner(this->field_a, -1);
}

// fn_0079dcd0 exact
void ArgentinaRules::check_award_winner_old_france_awards(TeamAward *award)
{
    Preferences *preferences_2;
    preferences_2 = (Preferences *)this->windows;
    if ((s32)award == (s32)preferences_2->favourite_staff[0] || (s32)award == (s32)preferences_2->disliked_staff[0]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_0079dcf0 exact
struct A1 {
    void *prev;
    void *handler;
    u32 state;
};
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_old_france_awards_2();  // fn_0079dd80
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct OldFrenchAwardsObject : NationAwardsObject {  // fn_0079dcf0
    OldFrenchAwardsObject(u32);
    virtual void give_international_awards_on_date();  // fn_0079e330
    virtual void add_match_ratings();  // fn_007683a0
    virtual void do_nothing();  // fn_005a53c0
    virtual void record_award_winner_old_international_awards();  // fn_0079e560
};
#pragma pack(pop)

OldFrenchAwardsObject::OldFrenchAwardsObject(u32 argument)
    : NationAwardsObject()
{
    u32 *self = (u32 *)this;
    Nation *field_e;
    field_e = &nations[(u32)FRANCE];
    *(u32 *)((u8 *)self + 0x13) = 9;
    *((u8 *)self + 0x12) = 1;
    *(u32 *)((u8 *)self + 0x0e) = (u32)field_e;
    if (argument == 0 || ((NationAwards *)self)->load_from_file((char *)argument) == 0) {
        ((OldFranceAwards *)self)->create_old_france_awards((char *)argument);
    }
}

// fn_0079dd80 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80

void OldFranceAwards::create_old_france_awards(char *save_file)
{
    u8 frame[4];
    s32 owner = this->field_13;
    s32 award_count = 0;
    this->field_8 = 14;
    NationObjectSlots *award_list = (NationObjectSlots *)allocate(56);
    this->awards = award_list;
    if (award_list == 0) {
        REPORT_ERROR(old_france_awards_source, 107);
    } else {
        this->awards->field_0 = (MonthAward *)new YearlyAwardObject(owner, award_count++, FRENCH_MANAGER_OF_THE_YEAR, 0x1770, 2500, -1, 1, 0, 0, (s32)save_file, 0);
        this->awards->field_4 = (MonthAward *)new YearlyAwardObject(owner, award_count++, FRENCH_PLAYER_OF_THE_YEAR, 0x1b58, 0x1194, -1, 0, 0, 0, (s32)save_file, 1);
        this->awards->field_8 = (MonthAward *)new YearlyAwardObject(owner, award_count++, FRENCH_FOREIGN_PLAYER_OF_THE_YEAR, 0x1964, 3500, -1, 0, 0, 0, (s32)save_file, 1);
        this->awards->field_c = (s32)new YearlyAwardObject(owner, award_count++, FRENCH_UNDER_23_PLAYER_OF_THE_YEAR, 0x1388, 2000, -1, 1, 0, 0, (s32)save_file, 1);
        this->awards->field_10 = (s32)new YearlyAwardObject(owner, award_count++, FRENCH_MOST_POPULAR_PLAYER_OF_THE_YEAR, 0x1388, 1500, -1, 0, 0, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 20) = (s32)new YearlyAwardObject(owner, award_count++, FRENCH_MOST_UNPOPULAR_PLAYER_OF_THE_YEAR, 0, 0, -1, 0, 0, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 24) = (s32)new TeamSelectionAwardObject(owner, award_count++, FRENCH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, FRENCH_FIRST_DIVISION, 1, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 28) = (s32)new YearlyAwardObject(owner, award_count++, FRENCH_PLAYERS_FIRST_DIVISION_PLAYER_OF_THE_YEAR, 0x1770, 2000, FRENCH_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 32) = (s32)new YearlyAwardObject(owner, award_count++, FRENCH_FIRST_DIVISION_PLAYER_OF_THE_YEAR, 0x1770, 2500, FRENCH_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 36) = (s32)new YearlyAwardObject(owner, award_count++, FRENCH_FIRST_DIVISION_GOALKEEPER_OF_THE_YEAR, 0x157c, 1500, FRENCH_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 40) = (s32)new TeamSelectionAwardObject(owner, award_count++, FRENCH_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, FRENCH_SECOND_DIVISION, 1, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 44) = (s32)new YearlyAwardObject(owner, award_count++, FRENCH_PLAYERS_SECOND_DIVISION_PLAYER_OF_THE_YEAR, 0x1194, 1000, FRENCH_SECOND_DIVISION, 1, 0, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 48) = (s32)new YearlyAwardObject(owner, award_count++, FRENCH_SECOND_DIVISION_PLAYER_OF_THE_YEAR, 0x1194, 1500, FRENCH_SECOND_DIVISION, 1, 0, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 52) = (s32)new YearlyAwardObject(owner, award_count, FRENCH_SECOND_DIVISION_GOALKEEPER_OF_THE_YEAR, 4000, 500, FRENCH_SECOND_DIVISION, 1, 0, 0, (s32)save_file, 1);
    }
}
