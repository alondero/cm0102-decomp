// sweden_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008936e0 exact
s32 SwedenAwards::load_extra_data(char *file)
{
    read_file((s32)this + 238, 4, 12, file);
    return 1;
}

// fn_00893700 exact
void SwedenAwards::save_extra_data(char *file)
{
    write_file((s32)this + 238, 4, 12, file);
}

// fn_00893720 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_swedish_awards_2();  // fn_008937b0
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct SwedenAwardsObject : NationAwardsObject {  // fn_00893720
    SwedenAwardsObject(u32);
    virtual void give_yearly_awards();  // fn_00893bf0
    virtual void apply_if_enabled();  // fn_005a96b0
    virtual void do_nothing();  // fn_005a53c0
    virtual void remove_award_on_match();  // fn_00893d60
};
#pragma pack(pop)

SwedenAwardsObject::SwedenAwardsObject(u32 arg)
    : NationAwardsObject()
{
    u32 *self = (u32 *)this;
    *(u32 *)((u8 *)self + 0x0e) = (u32)&nations[(u32)SWEDEN];
    *(u32 *)((u8 *)self + 0x13) = 0x13;
    *((u8 *)self + 0x12) = 1;
    if (arg == 0 || ((NationAwards *)self)->load_from_file((char *)arg) == 0) {
        ((SwedenAwards *)self)->create_swedish_awards((char *)arg);
    }
}

// fn_008937b0 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80

TeamAward *SwedenAwards::create_swedish_awards(char *file)
{
    u8 frame[4];
    TeamAward *result;
    s32 nation = this->field_13;
    s32 award_index = 0;
    this->statistics = 10;
    s32 *table = (s32 *)allocate(40);
    this->competition = table;
    if (table == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(swedish_awards_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 104);
            result = (TeamAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        this->competition[0] = (s32)new YearlyAwardObject(nation, award_index++, SWEDISH_MANAGER_OF_THE_YEAR, 4000, 500, -1, 1, 0, 0, (s32)file, 0);
        this->competition[1] = (s32)new YearlyAwardObject(nation, award_index++, SWEDISH_PLAYER_OF_THE_YEAR, 0x1388, 2500, -1, 1, 0, 0, (s32)file, 1);
        this->competition[2] = (s32)new YearlyAwardObject(nation, award_index++, SWEDISH_FANS_PLAYER_OF_THE_YEAR, 0x1194, 2500, -1, 1, 0, 0, (s32)file, 1);
        this->competition[3] = (s32)new YearlyAwardObject(nation, award_index++, SWEDISH_GOALKEEPER_OF_THE_YEAR, 3000, 1000, -1, 1, 0, 0, (s32)file, 1);
        this->competition[4] = (s32)new YearlyAwardObject(nation, award_index++, SWEDISH_DEFENDER_OF_THE_YEAR, 3000, 1000, -1, 1, 0, 0, (s32)file, 1);
        this->competition[5] = (s32)new YearlyAwardObject(nation, award_index++, SWEDISH_MIDFIELDER_OF_THE_YEAR, 300, 1000, -1, 1, 0, 0, (s32)file, 1);
        this->competition[6] = (s32)new YearlyAwardObject(nation, award_index++, SWEDISH_FORWARD_OF_THE_YEAR, 3000, 100, -1, 1, 0, 0, (s32)file, 1);
        this->competition[7] = (s32)new TeamSelectionAwardObject(nation, award_index++, SWEDISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 1000, 0, SWEDISH_PREMIER_DIVISION, 1, 0, (s32)file, 1);
        this->competition[8] = (s32)new YearlyAwardObject(nation, award_index++, SWEDISH_PREMIER_DIVISION_TOP_GOALSCORER, 0x1388, 2500, SWEDISH_PREMIER_DIVISION, 1, 0, 1, (s32)file, 1);
        result = (TeamAward *)new TeamSelectionAwardObject(nation, award_index, SWEDISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 500, 0, SWEDISH_FIRST_DIVISION, 1, 0, (s32)file, 1);
        this->competition[9] = (s32)result;
    }
    return result;
}
