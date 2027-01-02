// germany_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005df650 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct MonthRatingsObject { u8 body[0xf]; MonthRatingsObject(u32); };  // fn_00767af0
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_awards_2();  // fn_005df790
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct GermanyAwardsObject : NationAwardsObject {  // fn_005df650
    GermanyAwardsObject(u32);
    virtual void give_awards_on_date_germany_rules();  // fn_005dfd70
    virtual void apply_if_enabled();  // fn_005a96b0
    virtual void refresh_monthly_awards();  // fn_005dff40
    virtual void record_award_winner_old_international_awards();  // fn_0079e560
};
#pragma pack(pop)

GermanyAwardsObject::GermanyAwardsObject(u32 input)
    : NationAwardsObject()
{
    u32 self = (u32)this;
    char scratch__108[256];
    char scratch__8[256];
    MonthRatings *result;
    *(u32 *)(self + 0x0e) = (u32)&nations[(u32)GERMANY];
    *(u32 *)(self + 0x13) = 0x0a;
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
        split_path(germany_awards_source, 0, 0, (char *)&scratch__108, (char *)&scratch__8);
        print_to_text(message_text, error_format, version_text(), (u8 *)&scratch__108, (u8 *)&scratch__8, 0x50);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        ((GermanyAwards *)self)->create_awards((char *)input);
    }
    result = (MonthRatings *)self;
}

// fn_005df790 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80
struct MonthlyAwardObject { u8 body[0xa2]; MonthlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s16, s32, s16, s32, s32); };  // fn_00766e10

void GermanyAwards::create_awards(char *save_file)
{
    u8 frame[4];
    s32 nation_key = this->field_13;
    s16 year = game_year;
    s32 award_id = 0;
    this->field_8 = 14;
    NationObjectSlots *allocate_2 = (NationObjectSlots *)allocate(56);
    this->awards = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(germany_awards_source, 120);
    } else {
        this->awards->field_0 = (MonthAward *)new YearlyAwardObject(nation_key, award_id++, GERMAN_GOALKEEPER_OF_THE_YEAR, 0x1770, 2000, -1, 1, 0, 0, (s32)save_file, 1);
        this->awards->field_4 = (MonthAward *)new YearlyAwardObject(nation_key, award_id++, GERMAN_SWEEPER_OF_THE_YEAR, 0x1964, 2000, -1, 1, 0, 0, (s32)save_file, 1);
        this->awards->field_8 = (MonthAward *)new YearlyAwardObject(nation_key, award_id++, GERMAN_DEFENDER_OF_THE_YEAR, 0x1964, 2000, -1, 1, 0, 0, (s32)save_file, 1);
        this->awards->field_c = (s32)new YearlyAwardObject(nation_key, award_id++, GERMAN_MIDFIELDER_OF_THE_YEAR, 0x1964, 2000, -1, 1, 0, 0, (s32)save_file, 1);
        this->awards->field_10 = (s32)new YearlyAwardObject(nation_key, award_id++, GERMAN_STRIKER_OF_THE_YEAR, 0x1b58, 2500, -1, 1, 0, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 20) = (s32)new YearlyAwardObject(nation_key, award_id++, GERMAN_PLAYER_OF_THE_YEAR, 0x1d4c, 2500, -1, 1, 0, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 24) = (s32)new TeamSelectionAwardObject(nation_key, award_id++, GERMAN_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, GERMAN_FIRST_DIVISION, 1, 2, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 28) = (s32)new MonthlyAwardObject(nation_key, award_id++, GERMAN_FIRST_DIVISION_PLAYER_OF_THE_MONTH, 0x1770, 2000, GERMAN_FIRST_DIVISION, 7, year, 4, year + 1, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 32) = (s32)new YearlyAwardObject(nation_key, award_id++, GERMAN_FIRST_DIVISION_MANAGER_OF_THE_YEAR, 0x1770, 2000, GERMAN_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 0);
        *(s32 *)((s32)this->awards + 36) = (s32)new YearlyAwardObject(nation_key, award_id++, GERMAN_FIRST_DIVISION_TOP_GOALSCORER, 0x1388, 2000, GERMAN_FIRST_DIVISION, 1, 0, 1, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 40) = (s32)new TeamSelectionAwardObject(nation_key, award_id++, GERMAN_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, GERMAN_SECOND_DIVISION, 1, 2, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 44) = (s32)new MonthlyAwardObject(nation_key, award_id++, GERMAN_SECOND_DIVISION_PLAYER_OF_THE_MONTH, 0x1194, 1000, GERMAN_SECOND_DIVISION, 7, year, 4, year + 1, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 48) = (s32)new YearlyAwardObject(nation_key, award_id++, GERMAN_SECOND_DIVISION_MANAGER_OF_THE_YEAR, 0x1194, 1000, GERMAN_SECOND_DIVISION, 1, 0, 0, (s32)save_file, 0);
        *(s32 *)((s32)this->awards + 52) = (s32)new YearlyAwardObject(nation_key, award_id, GERMAN_SECOND_DIVISION_TOP_GOALSCORER, 3000, 1000, GERMAN_SECOND_DIVISION, 1, 0, 1, (s32)save_file, 1);
    }
}
