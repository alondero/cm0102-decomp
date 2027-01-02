// denmark_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00554dc0 exact
struct seh_registration {
    u32 prev;
    u32 handler;
    u32 state;
};
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_denmark_awards_2();  // fn_00554e50
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct DanishAwardsObject : NationAwardsObject {  // fn_00554dc0
    DanishAwardsObject(u32);
    virtual void present_denmark_awards();  // fn_005552a0
    virtual void add_match_ratings();  // fn_007683a0
    virtual void do_nothing();  // fn_005a53c0
    virtual void present_if_own_award_discipline();  // fn_00555430
};
#pragma pack(pop)

DanishAwardsObject::DanishAwardsObject(u32 arg)
    : NationAwardsObject()
{
    u32 *self = (u32 *)this;
    char *input;
    input = (char *)arg;
    *(u32 *)((u32)self + 0x0eu) = (u32)&nations[(u32)DENMARK];
    *(u32 *)((u32)self + 0x13u) = 6;
    *(u8 *)((u32)self + 0x12u) = 1;
    if (input == 0 || ((NationAwards *)self)->load_from_file(input) == 0) {
        ((DenmarkAwards *)self)->create_denmark_awards(input);
    }
}

// fn_00554e50 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80

MonthAward *DenmarkAwards::create_denmark_awards(char *save_file)
{
    u8 frame[4];
    MonthAward *result;
    s32 nation_index = this->field_13;
    s32 award_index = 0;
    this->field_8 = 10;
    s32 *allocate_2 = (s32 *)allocate(40);
    this->awards = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(denmark_awards_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 103);
            result = (MonthAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        this->awards[0] = (s32)new YearlyAwardObject(nation_index, award_index++, DANISH_PLAYER_OF_THE_YEAR, 0x1770, 2500, -1, 0, 0, 0, (s32)save_file, 1);
        this->awards[1] = (s32)new TeamSelectionAwardObject(nation_index, award_index++, DANISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 0, 0, DANISH_PREMIER_DIVISION, 1, 0, (s32)save_file, 1);
        this->awards[2] = (s32)new YearlyAwardObject(nation_index, award_index++, DANISH_PREMIER_DIVISION_PLAYER_OF_THE_YEAR, 0x1388, 1500, DANISH_PREMIER_DIVISION, 1, 0, 0, (s32)save_file, 1);
        this->awards[3] = (s32)new YearlyAwardObject(nation_index, award_index++, DANISH_PREMIER_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 0x1194, 1000, DANISH_PREMIER_DIVISION, 1, 0, 0, (s32)save_file, 1);
        this->awards[4] = (s32)new TeamSelectionAwardObject(nation_index, award_index++, DANISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, DANISH_FIRST_DIVISION, 1, 0, (s32)save_file, 1);
        this->awards[5] = (s32)new YearlyAwardObject(nation_index, award_index++, DANISH_FIRST_DIVISION_PLAYER_OF_THE_YEAR, 3000, 0, DANISH_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 1);
        this->awards[6] = (s32)new YearlyAwardObject(nation_index, award_index++, DANISH_FIRST_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 2000, 0, DANISH_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 1);
        this->awards[7] = (s32)new TeamSelectionAwardObject(nation_index, award_index++, DANISH_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, DANISH_SECOND_DIVISION, 1, 0, (s32)save_file, 1);
        this->awards[8] = (s32)new YearlyAwardObject(nation_index, award_index++, DANISH_SECOND_DIVISION_PLAYER_OF_THE_YEAR, 2000, 0, DANISH_SECOND_DIVISION, 1, 0, 0, (s32)save_file, 1);
        result = (MonthAward *)new YearlyAwardObject(nation_index, award_index, DANISH_SECOND_DIVISION_YOUNG_PLAYER_OF_YEAR, 1000, 0, DANISH_SECOND_DIVISION, 1, 0, 0, (s32)save_file, 1);
        this->awards[9] = (s32)result;
    }
    return result;
}
