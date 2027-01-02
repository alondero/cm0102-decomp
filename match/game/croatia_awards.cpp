// croatia_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00517f10 exact
struct seh_registration {
    u32 prev;
    u32 handler;
    u32 state;
};
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_awards_2();  // fn_00517fa0
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct CroatianAwardsObject : NationAwardsObject {  // fn_00517f10
    CroatianAwardsObject(u32);
    virtual void update_on_date();  // fn_005183a0
    virtual void add_match_ratings();  // fn_007683a0
    virtual void do_nothing();  // fn_005a53c0
    virtual void forward_award_winner();  // fn_005184d0
};
#pragma pack(pop)

CroatianAwardsObject::CroatianAwardsObject(u32 arg)
    : NationAwardsObject()
{
    u32 *self = (u32 *)this;
    char *input;
    input = (char *)arg;
    *(u32 *)((u32)self + 0x0eu) = (u32)&nations[(u32)CROATIA];
    *(u32 *)((u32)self + 0x13u) = 0x17;
    *(u8 *)((u32)self + 0x12u) = 1;
    if (input == 0 || ((NationAwards *)self)->load_from_file(input) == 0) {
        ((CroatiaAwards *)self)->create_awards(input);
    }
}

// fn_00517fa0 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80

MonthAward *CroatiaAwards::create_awards(char *file)
{
    u8 frame[4];
    MonthAward *result;
    s32 nation = this->field_13;
    s32 award_index = 0;
    this->field_8 = 9;
    s32 *allocate_2 = (s32 *)allocate(36);
    this->awards = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(croatia_awards_create_awards_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 104);
            result = (MonthAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        this->awards[0] = (s32)new TeamSelectionAwardObject(nation, award_index++, CROATIAN_A1_DIVISION_TEAM_OF_THE_WEEK, 0, 0, CROATIAN_A1_DIVISION, 1, 2, (s32)file, 1);
        this->awards[1] = (s32)new YearlyAwardObject(nation, award_index++, CROATIAN_A1_DIVISION_PLAYER_OF_THE_YEAR, 1500, 800, CROATIAN_A1_DIVISION, 1, 0, 0, (s32)file, 1);
        this->awards[2] = (s32)new YearlyAwardObject(nation, award_index++, CROATIAN_A1_DIVISION_TOP_GOALSCORER, 1200, 600, CROATIAN_A1_DIVISION, 1, 0, 1, (s32)file, 1);
        this->awards[3] = (s32)new TeamSelectionAwardObject(nation, award_index++, CROATIAN_A2A_DIVISION_TEAM_OF_THE_WEEK, 0, 0, CROATIAN_A2_A_DIVISION, 1, 2, (s32)file, 1);
        this->awards[4] = (s32)new YearlyAwardObject(nation, award_index++, CROATIAN_A2A_DIVISION_PLAYER_OF_THE_YEAR, 700, 400, CROATIAN_A2_A_DIVISION, 1, 0, 0, (s32)file, 1);
        this->awards[5] = (s32)new YearlyAwardObject(nation, award_index++, CROATIAN_A2A_DIVISION_TOP_GOALSCORER, 700, 400, CROATIAN_A2_A_DIVISION, 1, 0, 1, (s32)file, 1);
        this->awards[6] = (s32)new TeamSelectionAwardObject(nation, award_index++, CROATIAN_A2B_DIVISION_TEAM_OF_THE_WEEK, 0, 0, CROATIAN_A2_B_DIVISION, 1, 2, (s32)file, 1);
        this->awards[7] = (s32)new YearlyAwardObject(nation, award_index++, CROATIAN_A2B_DIVISION_PLAYER_OF_THE_YEAR, 700, 400, CROATIAN_A2_B_DIVISION, 1, 0, 0, (s32)file, 1);
        result = (MonthAward *)new YearlyAwardObject(nation, award_index, CROATIAN_A2B_DIVISION_TOP_GOALSCORER, 700, 400, CROATIAN_A2_B_DIVISION, 1, 0, 1, (s32)file, 1);
        this->awards[8] = (s32)result;
    }
    return result;
}
