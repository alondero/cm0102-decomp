// scotland_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007f5170 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct MonthRatingsObject { u8 body[0xf]; MonthRatingsObject(u32); };  // fn_00767af0
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_scotland_awards_2();  // fn_007f52b0
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct ScotlandAwardsObject : NationAwardsObject {  // fn_007f5170
    ScotlandAwardsObject(u32);
    virtual void give_scottish_year_awards();  // fn_007f5dc0
    virtual void apply_if_enabled();  // fn_005a96b0
    virtual void pick_scottish_month_awards();  // fn_007f6010
    virtual void announce_award_winner();  // fn_007f6360
};
#pragma pack(pop)

ScotlandAwardsObject::ScotlandAwardsObject(u32 input)
    : NationAwardsObject()
{
    u32 self = (u32)this;
    char scratch__108[256];
    char scratch__8[256];
    MonthRatings *result;
    *(u32 *)(self + 0x0e) = (u32)&nations[(u32)SCOTLAND];
    *(u32 *)(self + 0x13) = 0x11;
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
        split_path(scotland_awards_source, 0, 0, (char *)&scratch__108, (char *)&scratch__8);
        print_to_text(message_text, error_format, version_text(), (u8 *)&scratch__108, (u8 *)&scratch__8, 0x60);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        ((ScotlandAwards *)self)->create_scotland_awards((char *)input);
    }
    result = (MonthRatings *)self;
}

// fn_007f52b0 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80
struct MonthlyAwardObject { u8 body[0xa2]; MonthlyAwardObject(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };  // fn_00766e10

void ScotlandAwards::create_scotland_awards(char *file)
{
    u8 frame[4];
    s16 year = game_year;
    s32 id = 0;
    s16 early_1 = (s16)(year + 1);
    s32 nation_id = this->field_13;
    this->field_8 = 27;
    NationObjectSlots *awards = (NationObjectSlots *)allocate(108);
    this->awards = awards;
    if (awards == 0) {
        REPORT_ERROR(scotland_awards_source, 136);
    } else {
        this->awards->field_0 = (MonthAward *)new YearlyAwardObject(nation_id, id++, SCOTTISH_PLAYER_OF_THE_YEAR, 0x1770, 0x7d0, -1, 1, 0, 0, (s32)file, 1);
        this->awards->field_4 = (MonthAward *)new YearlyAwardObject(nation_id, id++, SCOTTISH_TOP_GOALSCORER, 0x1388, 0x5dc, -1, 1, 0, 1, (s32)file, 1);
        this->awards->field_8 = (MonthAward *)new YearlyAwardObject(nation_id, id++, SCOTTISH_YOUNG_PLAYER_OF_THE_YEAR, 0xfa0, 0x3e8, -1, 1, 0, 0, (s32)file, 1);
        this->awards->field_c = (s32)new TeamSelectionAwardObject(nation_id, id++, SCOTTISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 0x7d0, 0, SCOTTISH_PREMIER_DIVISION, 1, 0, (s32)file, 1);
        this->awards->field_10 = (s32)new MonthlyAwardObject(nation_id, id++, SCOTTISH_PREMIER_DIVISION_MANAGER_OF_THE_MONTH, 0xbb8, 0x3e8, SCOTTISH_PREMIER_DIVISION, 7, year, 4, early_1, (s32)file, 0);
        *(s32 *)((s32)this->awards + 20) = (s32)new MonthlyAwardObject(nation_id, id++, SCOTTISH_PREMIER_DIVISION_PLAYER_OF_THE_MONTH, 0xdac, 0x1f4, SCOTTISH_PREMIER_DIVISION, 7, year, 4, early_1, (s32)file, 1);
        *(s32 *)((s32)this->awards + 24) = (s32)new MonthlyAwardObject(nation_id, id++, SCOTTISH_PREMIER_DIVISION_YOUNG_PLAYER_OF_MONTH, 0x9c4, 0, SCOTTISH_PREMIER_DIVISION, 7, year, 4, early_1, (s32)file, 1);
        *(s32 *)((s32)this->awards + 28) = (s32)new YearlyAwardObject(nation_id, id++, SCOTTISH_PREMIER_DIVISION_MANAGER_OF_THE_YEAR, 0x1388, 0x5dc, SCOTTISH_PREMIER_DIVISION, 1, 0, 0, (s32)file, 0);
        *(s32 *)((s32)this->awards + 32) = (s32)new TeamSelectionAwardObject(nation_id, id++, SCOTTISH_PREMIER_DIVISION_TEAM_OF_THE_YEAR, 0xfa0, 0x1f4, SCOTTISH_PREMIER_DIVISION, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 36) = (s32)new TeamSelectionAwardObject(nation_id, id++, SCOTTISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0x3e8, 0, SCOTTISH_FIRST_DIVISION, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 40) = (s32)new MonthlyAwardObject(nation_id, id++, SCOTTISH_FIRST_DIVISION_MANAGER_OF_THE_MONTH, 0x7d0, 0, SCOTTISH_FIRST_DIVISION, 7, year, 4, early_1, (s32)file, 0);
        *(s32 *)((s32)this->awards + 44) = (s32)new MonthlyAwardObject(nation_id, id++, SCOTTISH_FIRST_DIVISION_PLAYER_OF_THE_MONTH, 0x5dc, 0, SCOTTISH_FIRST_DIVISION, 7, year, 4, early_1, (s32)file, 1);
        *(s32 *)((s32)this->awards + 48) = (s32)new MonthlyAwardObject(nation_id, id++, SCOTTISH_FIRST_DIVISION_YOUNG_PLAYER_OF_MONTH, 0x3e8, 0, SCOTTISH_FIRST_DIVISION, 7, year, 4, early_1, (s32)file, 1);
        *(s32 *)((s32)this->awards + 52) = (s32)new YearlyAwardObject(nation_id, id++, SCOTTISH_FIRST_DIVISION_MANAGER_OF_THE_YEAR, 0xbb8, 0, SCOTTISH_FIRST_DIVISION, 1, 0, 0, (s32)file, 0);
        *(s32 *)((s32)this->awards + 56) = (s32)new TeamSelectionAwardObject(nation_id, id++, SCOTTISH_FIRST_DIVISION_TEAM_OF_THE_YEAR, 0xbb8, 0, SCOTTISH_FIRST_DIVISION, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 60) = (s32)new TeamSelectionAwardObject(nation_id, id++, SCOTTISH_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, SCOTTISH_SECOND_DIVISION, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 64) = (s32)new MonthlyAwardObject(nation_id, id++, SCOTTISH_SECOND_DIVISION_MANAGER_OF_THE_MONTH, 0x1f4, 0, SCOTTISH_SECOND_DIVISION, 7, year, 4, early_1, (s32)file, 0);
        *(s32 *)((s32)this->awards + 68) = (s32)new MonthlyAwardObject(nation_id, id++, SCOTTISH_SECOND_DIVISION_PLAYER_OF_THE_MONTH, 0x1f4, 0, SCOTTISH_SECOND_DIVISION, 7, year, 4, early_1, (s32)file, 1);
        *(s32 *)((s32)this->awards + 72) = (s32)new MonthlyAwardObject(nation_id, id++, SCOTTISH_SECOND_DIVISION_YOUNG_PLAYER_OF_MONTH, 0xc8, 0, SCOTTISH_SECOND_DIVISION, 7, year, 4, early_1, (s32)file, 1);
        *(s32 *)((s32)this->awards + 76) = (s32)new YearlyAwardObject(nation_id, id++, SCOTTISH_SECOND_DIVISION_MANAGER_OF_THE_YEAR, 0x3e8, 0, SCOTTISH_SECOND_DIVISION, 1, 0, 0, (s32)file, 0);
        *(s32 *)((s32)this->awards + 80) = (s32)new TeamSelectionAwardObject(nation_id, id++, SCOTTISH_SECOND_DIVISION_TEAM_OF_THE_YEAR, 0x3e8, 0, SCOTTISH_SECOND_DIVISION, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 84) = (s32)new TeamSelectionAwardObject(nation_id, id++, SCOTTISH_THIRD_DIVISION_TEAM_OF_THE_WEEK, 0, 0, SCOTTISH_THIRD_DIVISION, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 88) = (s32)new MonthlyAwardObject(nation_id, id++, SCOTTISH_THIRD_DIVISION_MANAGER_OF_THE_MONTH, 0xc8, 0, SCOTTISH_THIRD_DIVISION, 7, year, 4, early_1, (s32)file, 0);
        *(s32 *)((s32)this->awards + 92) = (s32)new MonthlyAwardObject(nation_id, id++, SCOTTISH_THIRD_DIVISION_PLAYER_OF_THE_MONTH, 0xc8, 0, SCOTTISH_THIRD_DIVISION, 7, year, 4, early_1, (s32)file, 1);
        *(s32 *)((s32)this->awards + 96) = (s32)new MonthlyAwardObject(nation_id, id++, SCOTTISH_THIRD_DIVISION_YOUNG_PLAYER_OF_MONTH, 0x64, 0, SCOTTISH_THIRD_DIVISION, 7, year, 4, early_1, (s32)file, 1);
        *(s32 *)((s32)this->awards + 100) = (s32)new YearlyAwardObject(nation_id, id++, SCOTTISH_THIRD_DIVISION_MANAGER_OF_THE_YEAR, 0x1f4, 0, SCOTTISH_THIRD_DIVISION, 1, 0, 0, (s32)file, 0);
        *(s32 *)((s32)this->awards + 104) = (s32)new TeamSelectionAwardObject(nation_id, id, SCOTTISH_THIRD_DIVISION_TEAM_OF_THE_YEAR, 0x1f4, 0, SCOTTISH_THIRD_DIVISION, 1, 0, (s32)file, 1);
    }
}
