// old_ireland_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0079e890 exact
struct Words2 {
    u32 at[2];
};
struct D8 { s16 day, year; s32 leap; };

void NationAwards::give_old_ireland_awards_on_date(Date *date)
{
    char date_bytes[8];
    char unused[8];
    char unused_2[8];
    YearRatings3 *ratings;
    s16 year_2 = date->year;
    if (year_2 != 2001) {
        *(Words2 *)date_bytes = *(Words2 *)&Date(6, 4, year_of(date), -1);
        if (*(Date *)date_bytes == *date) {
            award_top_three_scorers(date, (Club *)*(s32 *)this->awards, (YearRatings2 *)award_manager->recent_ratings, -1, -1, -1, -1, -1, 2, -1);
        }
        *(Words2 *)date_bytes = *(Words2 *)&Date(6, 5, year_of(date), -1);
        if (*(Date *)date_bytes == *date) {
            YearRatings2 *rating_list = (YearRatings2 *)award_manager->recent_ratings;
            award_from_shortlist(date, (YearAward *)*(s32 *)this->awards);
            award_top_three_scorers(date, (Club *)*(s32 *)(this->awards + 4), rating_list, -1, -1, -1, -1, -1, 3, -1);
        }
        *(Words2 *)date_bytes = *(Words2 *)&Date(16, 5, year_of(date), -1);
        if (*(Date *)date_bytes == *date) {
            ratings = (YearRatings3 *)award_manager->recent_ratings;
            award_top_three_rated(date, (YearAward *)*(s32 *)(this->awards + 8), ratings, AFRICA, 0, 1, 0);
            award_top_three_rated(date, (YearAward *)*(s32 *)(this->awards + 12), ratings, EUROPE, 0, 1, 0);
            award_top_three_rated(date, (YearAward *)*(s32 *)(this->awards + 16), ratings, SOUTH_AMERICA, 0, 1, 0);
        }
    }
}

// fn_0079ea00 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct MonthRatingsObject { u8 body[0xf]; MonthRatingsObject(u32); };  // fn_00767af0
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_old_ireland_awards_2();  // fn_0079eb40
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct OldIrishAwardsObject : NationAwardsObject {  // fn_0079ea00
    OldIrishAwardsObject(u32);
    virtual void give_olympic_awards_on_date();  // fn_0079f250
    virtual void apply_if_enabled();  // fn_005a96b0
    virtual void give_olympic_monthly_awards();  // fn_0079f490
    virtual void award_team_if_listed_olympics();  // fn_0079f510
};
#pragma pack(pop)

OldIrishAwardsObject::OldIrishAwardsObject(u32 input)
    : NationAwardsObject()
{
    u32 self = (u32)this;
    char scratch__108[256];
    char scratch__8[256];
    MonthRatings *result;
    *(u32 *)(self + 0x0e) = (u32)&nations[(u32)REPUBLIC_OF_IRELAND];
    *(u32 *)(self + 0x13) = 0xc;
    *(u8 *)(self + 0x12) = 1;
    if (input != 0) {
        result = ((NationAwards *)self)->load_from_file((char *)input);
        if (result != 0) {
            result = (MonthRatings *)self;
            return;
        }
    }
    result = (MonthRatings *)new MonthRatingsObject(0);
    *(u32 *)(self + 0x0a) = (u32)result;
    if (result == 0) {
        split_path(old_ireland_awards_source, 0, 0, (char *)&scratch__108, (char *)&scratch__8);
        print_to_text(message_text, error_format, version_text(), (u8 *)&scratch__108, (u8 *)&scratch__8, 0x56);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        ((OldIrelandAwards *)self)->create_old_ireland_awards((char *)input);
    }
    result = (MonthRatings *)self;
}

// fn_0079eb40 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80
struct MonthlyAwardObject { u8 body[0xa2]; MonthlyAwardObject(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };  // fn_00766e10

void OldIrelandAwards::create_old_ireland_awards(char *save_file)
{
    u8 frame[4];
    s16 year = game_year;
    s32 award_count = 0;
    s16 early_1 = (s16)(year + 1);
    s32 owner = this->field_13;
    this->field_8 = 17;
    NationObjectSlots *award_list = (NationObjectSlots *)allocate(68);
    this->awards = award_list;
    if (award_list == 0) {
        REPORT_ERROR(old_ireland_awards_source, 126);
    } else {
        this->awards->field_0 = (MonthAward *)new YearlyAwardObject(owner, award_count++, IRISH_PLAYER_OF_THE_YEAR, 3000, 1500, -1, 1, 0, 0, (s32)save_file, 1);
        this->awards->field_4 = (MonthAward *)new YearlyAwardObject(owner, award_count++, IRISH_YOUNG_PLAYER_OF_THE_YEAR, 1500, 750, -1, 1, 0, 0, (s32)save_file, 1);
        this->awards->field_8 = (MonthAward *)new YearlyAwardObject(owner, award_count++, IRISH_PERSONALITY_OF_THE_YEAR, 0, 0, -1, 1, 0, 0, (s32)save_file, 1);
        this->awards->field_c = (s32)new TeamSelectionAwardObject(owner, award_count++, IRISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 1000, 500, IRISH_PREMIER_DIVISION, 1, 0, (s32)save_file, 1);
        this->awards->field_10 = (s32)new YearlyAwardObject(owner, award_count++, IRISH_PREMIER_DIVISION_PLAYER_OF_THE_YEAR, 1500, 750, IRISH_PREMIER_DIVISION, 1, 0, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 20) = (s32)new YearlyAwardObject(owner, award_count++, IRISH_PREMIER_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 500, 250, IRISH_PREMIER_DIVISION, 1, 0, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 24) = (s32)new YearlyAwardObject(owner, award_count++, IRISH_LEAGUE_GOLDEN_BOOT, 500, 250, IRISH_PREMIER_DIVISION, 1, 0, 1, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 28) = (s32)new TeamSelectionAwardObject(owner, award_count++, IRISH_PREMIER_DIVISION_TEAM_OF_THE_YEAR, 1500, 750, IRISH_PREMIER_DIVISION, 1, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 32) = (s32)new YearlyAwardObject(owner, award_count++, IRISH_PREMIER_DIVISION_MANAGER_OF_THE_YEAR, 2500, 1200, IRISH_PREMIER_DIVISION, 1, 0, 0, (s32)save_file, 0);
        *(s32 *)((s32)this->awards + 36) = (s32)new MonthlyAwardObject(owner, award_count++, IRISH_PREMIER_DIVISION_MANAGER_OF_THE_MONTH, 2000, 1000, IRISH_PREMIER_DIVISION, 8, year, 3, early_1, (s32)save_file, 0);
        *(s32 *)((s32)this->awards + 40) = (s32)new TeamSelectionAwardObject(owner, award_count++, IRISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 500, 250, IRISH_FIRST_DIVISION, 1, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 44) = (s32)new YearlyAwardObject(owner, award_count++, IRISH_FIRST_DIVISION_PLAYER_OF_THE_YEAR, 750, 400, IRISH_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 48) = (s32)new YearlyAwardObject(owner, award_count++, IRISH_FIRST_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 300, 150, IRISH_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 52) = (s32)new YearlyAwardObject(owner, award_count++, IRISH_LEAGUE_BRONZE_BOOT, 500, 250, IRISH_FIRST_DIVISION, 1, 0, 1, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 56) = (s32)new TeamSelectionAwardObject(owner, award_count++, IRISH_FIRST_DIVISION_TEAM_OF_THE_YEAR, 500, 250, IRISH_FIRST_DIVISION, 1, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 60) = (s32)new YearlyAwardObject(owner, award_count++, IRISH_FIRST_DIVISION_MANAGER_OF_THE_YEAR, 1000, 500, IRISH_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 0);
        *(s32 *)((s32)this->awards + 64) = (s32)new MonthlyAwardObject(owner, award_count, IRISH_FIRST_DIVISION_MANAGER_OF_THE_MONTH, 1000, 500, IRISH_FIRST_DIVISION, 8, year, 3, (s16)(year + 1), (s32)save_file, 0);
    }
}
