// france_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005c0980 exact
extern "C" s32 abs(s32);
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_france_awards_2();  // fn_005c0a20
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct FranceAwardsObject : NationAwardsObject {  // fn_005c0980
    FranceAwardsObject(s32);
    virtual void run_france_awards_on_date();  // fn_005c1260
    virtual void add_match_ratings();  // fn_007683a0
    virtual void do_nothing();  // fn_005a53c0
    virtual void award_france_team_if_listed();  // fn_005c1540
};
#pragma pack(pop)

FranceAwardsObject::FranceAwardsObject(s32 file_name)
    : NationAwardsObject()
{
    s32 self = (s32)this;
    char frame[12];
    *(s32 *)(self + 14) = (s32)&nations[FRANCE];
    *(s32 *)(self + 19) = 9;
    *(s8 *)(self + 18) = 1;
    if (file_name == 0 || abs(save_version) < 0x3e028 || ((NationAwards *)self)->load_from_file((char *)file_name) == 0) {
        ((FranceAwards *)self)->create_france_awards((char *)file_name);
    }
}

// fn_005c0a20 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80

MonthAward *FranceAwards::create_france_awards(char *file_name_2)
{
    u8 frame[4];
    MonthAward *result;
    s32 year = this->field_13;
    s32 index = 0;
    this->field_8 = 21;
    NationObjectSlots *table = (NationObjectSlots *)allocate(84);
    this->awards = table;
    if (table == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(france_awards_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 116);
            result = (MonthAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        this->awards->field_0 = (MonthAward *)new YearlyAwardObject(year, index++, FRENCH_MANAGER_OF_THE_YEAR, 0x1770, 2500, -1, 1, 0, 0, (s32)file_name_2, 0);
        this->awards->field_4 = (MonthAward *)new YearlyAwardObject(year, index++, FRENCH_PLAYER_OF_THE_YEAR, 0x1b58, 0x1194, -1, 0, 0, 0, (s32)file_name_2, 1);
        this->awards->field_8 = (MonthAward *)new YearlyAwardObject(year, index++, FRENCH_FOREIGN_PLAYER_OF_THE_YEAR, 0x1964, 3500, -1, 0, 0, 0, (s32)file_name_2, 1);
        this->awards->field_c = (s32)new YearlyAwardObject(year, index++, FRENCH_UNDER_23_PLAYER_OF_THE_YEAR, 0x1388, 2000, -1, 1, 0, 0, (s32)file_name_2, 1);
        this->awards->field_10 = (s32)new YearlyAwardObject(year, index++, FRENCH_MOST_POPULAR_PLAYER_OF_THE_YEAR, 0x1388, 1500, -1, 0, 0, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 20) = (s32)new YearlyAwardObject(year, index++, FRENCH_MOST_UNPOPULAR_PLAYER_OF_THE_YEAR, 0, 0, -1, 0, 0, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 24) = (s32)new TeamSelectionAwardObject(year, index++, FRENCH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, FRENCH_FIRST_DIVISION, 1, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 28) = (s32)new TeamSelectionAwardObject(year, index++, FRENCH_FIRST_DIVISION_TEAM_OF_THE_YEAR, 0, 0, FRENCH_FIRST_DIVISION, 1, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 32) = (s32)new YearlyAwardObject(year, index++, FRENCH_PLAYERS_FIRST_DIVISION_PLAYER_OF_THE_YEAR, 0x1770, 2000, FRENCH_FIRST_DIVISION, 1, 0, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 36) = (s32)new YearlyAwardObject(year, index++, FRENCH_FIRST_DIVISION_PLAYER_OF_THE_YEAR, 0x1770, 2500, FRENCH_FIRST_DIVISION, 1, 0, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 40) = (s32)new YearlyAwardObject(year, index++, FRENCH_FIRST_DIVISION_GOALKEEPER_OF_THE_YEAR, 0x157c, 1500, FRENCH_FIRST_DIVISION, 1, 0, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 44) = (s32)new TeamSelectionAwardObject(year, index++, FRENCH_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, FRENCH_SECOND_DIVISION, 1, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 48) = (s32)new TeamSelectionAwardObject(year, index++, FRENCH_SECOND_DIVISION_TEAM_OF_THE_YEAR, 0, 0, FRENCH_SECOND_DIVISION, 1, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 52) = (s32)new YearlyAwardObject(year, index++, FRENCH_PLAYERS_SECOND_DIVISION_PLAYER_OF_THE_YEAR, 0x1194, 1000, FRENCH_SECOND_DIVISION, 1, 0, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 56) = (s32)new YearlyAwardObject(year, index++, FRENCH_SECOND_DIVISION_PLAYER_OF_THE_YEAR, 0x1194, 1500, FRENCH_SECOND_DIVISION, 1, 0, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 60) = (s32)new YearlyAwardObject(year, index++, FRENCH_SECOND_DIVISION_GOALKEEPER_OF_THE_YEAR, 4000, 500, FRENCH_SECOND_DIVISION, 1, 0, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 64) = (s32)new TeamSelectionAwardObject(year, index++, FRENCH_NATIONAL_TEAM_OF_THE_WEEK, 0, 0, FRENCH_NATIONAL, 1, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 68) = (s32)new TeamSelectionAwardObject(year, index++, FRENCH_NATIONAL_TEAM_OF_THE_YEAR, 0, 0, FRENCH_NATIONAL, 1, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 72) = (s32)new YearlyAwardObject(year, index++, FRENCH_PLAYERS_NATIONAL_PLAYER_OF_THE_YEAR, 0x1194, 1000, FRENCH_NATIONAL, 1, 0, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 76) = (s32)new YearlyAwardObject(year, index++, FRENCH_NATIONAL_PLAYER_OF_THE_YEAR, 1500, 700, FRENCH_NATIONAL, 1, 0, 0, (s32)file_name_2, 1);
        result = (MonthAward *)new YearlyAwardObject(year, index, FRENCH_NATIONAL_GOALKEEPER_OF_THE_YEAR, 1000, 500, FRENCH_NATIONAL, 1, 0, 0, (s32)file_name_2, 1);
        *(s32 *)((s32)this->awards + 80) = (s32)result;
    }
    return result;
}
