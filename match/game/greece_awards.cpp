// greece_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005ec850 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_awards_2();  // fn_005ec8e0
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct GreeceAwardsObject : NationAwardsObject {  // fn_005ec850
    GreeceAwardsObject(u32);
    virtual void give_awards_on_date_greece_rules();  // fn_005ecd30
    virtual void add_match_ratings();  // fn_007683a0
    virtual void do_nothing();  // fn_005a53c0
    virtual void award_team_if_listed_greece_rules();  // fn_005ece90
};
#pragma pack(pop)

GreeceAwardsObject::GreeceAwardsObject(u32 save_file)
    : NationAwardsObject()
{
    u32 self = (u32)this;
    Nation *field_value;
    field_value = &nations[(u32)GREECE];
    *(u32 *)(self + 0x13u) = 0x16u;
    *(u8 *)(self + 0x12u) = 1;
    *(u32 *)(self + 0x0eu) = (u32)field_value;
    if (save_file != 0 && ((NationAwards *)self)->load_from_file((char *)save_file) != 0) {
        return;
    }
    ((GreeceAwards *)self)->create_awards((char *)save_file);
}

// fn_005ec8e0 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80

MonthAward *GreeceAwards::create_awards(char *save_file)
{
    u8 frame[4];
    MonthAward *result;
    s32 nation_key = this->field_13;
    s32 award_id = 0;
    this->field_8 = 10;
    s32 *allocate_2 = (s32 *)allocate(40);
    this->awards = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(greece_awards_create_awards_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 104);
            result = (MonthAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        this->awards[0] = (s32)new YearlyAwardObject(nation_key, award_id++, GREEK_PLAYER_OF_THE_YEAR, 4000, 2000, -1, 1, 0, 0, (s32)save_file, 1);
        this->awards[1] = (s32)new YearlyAwardObject(nation_key, award_id++, GREEK_FOREIGN_PLAYER_OF_THE_YEAR, 4000, 2000, -1, 1, 0, 0, (s32)save_file, 1);
        this->awards[2] = (s32)new TeamSelectionAwardObject(nation_key, award_id++, GREEK_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 0, 0, GREEK_PREMIER_DIVISION, 1, 0, (s32)save_file, 1);
        this->awards[3] = (s32)new YearlyAwardObject(nation_key, award_id++, GREEK_PREMIER_DIVISION_PLAYER_OF_THE_YEAR, 2000, 1000, GREEK_PREMIER_DIVISION, 1, 0, 0, (s32)save_file, 1);
        this->awards[4] = (s32)new YearlyAwardObject(nation_key, award_id++, GREEK_PREMIER_DIVISION_MANAGER_OF_THE_YEAR, 2000, 1000, GREEK_PREMIER_DIVISION, 1, 0, 0, (s32)save_file, 0);
        this->awards[5] = (s32)new YearlyAwardObject(nation_key, award_id++, GREEK_PREMIER_DIVISION_TOP_GOALSCORER, 2000, 1000, GREEK_PREMIER_DIVISION, 1, 0, 1, (s32)save_file, 1);
        this->awards[6] = (s32)new TeamSelectionAwardObject(nation_key, award_id++, GREEK_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, GREEK_SECOND_DIVISION, 1, 0, (s32)save_file, 1);
        this->awards[7] = (s32)new YearlyAwardObject(nation_key, award_id++, GREEK_SECOND_DIVISION_PLAYER_OF_THE_YEAR, 1000, 500, GREEK_SECOND_DIVISION, 1, 0, 0, (s32)save_file, 1);
        this->awards[8] = (s32)new YearlyAwardObject(nation_key, award_id++, GREEK_SECOND_DIVISION_MANAGER_OF_THE_YEAR, 1000, 500, GREEK_SECOND_DIVISION, 1, 0, 0, (s32)save_file, 0);
        result = (MonthAward *)new YearlyAwardObject(nation_key, award_id, GREEK_SECOND_DIVISION_TOP_GOALSCORER, 1000, 500, GREEK_SECOND_DIVISION, 1, 0, 1, (s32)save_file, 1);
        this->awards[9] = (s32)result;
    }
    return result;
}
