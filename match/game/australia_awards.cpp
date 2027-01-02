// australia_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004124e0 exact alone
#include "match.h"

#pragma pack(push, 1)
struct Man { u8 p[66]; s8 kind; u8 q[10]; u16 w; };
struct T { u8 p[73]; u8 a : 4, ax : 4; u8 b : 4, bx : 4;
    void fn_004124e0(Man *);
};
#pragma pack(pop)

void T::fn_004124e0(Man *m)
{
    if (m->kind > -1) {
        m->w = m->w & 0xff35 | 0x35;
        return;
    }
    m->w = (s8)a | m->w & 0xfff0; m->w = (s8)b * 16 | m->w & 0xff0f;
}

// fn_00412540 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct MonthRatingsObject { u8 body[0xf]; MonthRatingsObject(u32); };  // fn_00767af0
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_awards_2();  // fn_00412680
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct AustraliaAwardsObject : NationAwardsObject {  // fn_00412540
    AustraliaAwardsObject(u32);
    virtual void run_daily_awards_australia_rules();  // fn_00412ac0
    virtual void apply_if_enabled();  // fn_005a96b0
    virtual void present_season_awards();  // fn_00412c20
    virtual void award_team_prize();  // fn_0090f060
};
#pragma pack(pop)

AustraliaAwardsObject::AustraliaAwardsObject(u32 input)
    : NationAwardsObject()
{
    u32 self = (u32)this;
    char scratch__108[256];
    char scratch__8[256];
    MonthRatings *result;
    *(u32 *)(self + 0x0e) = (u32)&nations[(u32)AUSTRALIA];
    *(u32 *)(self + 0x13) = 0x18;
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
        split_path(australia_awards_source, 0, 0, (char *)&scratch__108, (char *)&scratch__8);
        print_to_text(message_text, error_format, version_text(), (u8 *)&scratch__108, (u8 *)&scratch__8, 0x4c);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        ((AustraliaAwards *)self)->create_awards((char *)input);
    }
    result = (MonthRatings *)self;
}

// fn_00412680 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80
struct MonthlyAwardObject { u8 body[0xa2]; MonthlyAwardObject(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };  // fn_00766e10

void AustraliaAwards::create_awards(char *record)
{
    u8 frame[4];
    s32 nation = this->field_13;
    s16 game_year_2 = game_year;
    s32 award_index = 0;
    s16 early_1 = (s16)(game_year_2 + 1);
    this->field_8 = 9;
    s32 *awards = (s32 *)allocate(36);
    this->awards = awards;
    if (awards == 0) {
        REPORT_ERROR(australia_awards_source, 116);
    } else {
        this->awards[0] = (s32)new TeamSelectionAwardObject(nation, award_index++, AUSTRALIAN_NSL_TEAM_OF_THE_WEEK, 0x3e8, 0x1f4, AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, 1, 0, (s32)record, 1);
        this->awards[1] = (s32)new MonthlyAwardObject(nation, award_index++, AUSTRALIAN_NSL_MANAGER_OF_THE_MONTH, 0x5dc, 0x2bc, AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, 9, game_year_2, 4, early_1, (s32)record, 0);
        this->awards[2] = (s32)new MonthlyAwardObject(nation, award_index++, AUSTRALIAN_NSL_PLAYER_OF_THE_MONTH, 0x3e8, 0x1f4, AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, 9, game_year_2, 4, early_1, (s32)record, 1);
        this->awards[3] = (s32)new MonthlyAwardObject(nation, award_index++, AUSTRALIAN_NSL_YOUNG_PLAYER_OF_THE_MONTH, 0x320, 0x190, AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, 9, game_year_2, 4, early_1, (s32)record, 1);
        this->awards[4] = (s32)new YearlyAwardObject(nation, award_index++, AUSTRALIAN_NSL_PLAYER_OF_THE_YEAR, 0x7d0, 0x3e8, AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, 1, 0, 0, (s32)record, 1);
        this->awards[5] = (s32)new YearlyAwardObject(nation, award_index++, AUSTRALIAN_NSL_YOUNG_PLAYER_OF_THE_YEAR, 0x5dc, 0x2ee, AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, 1, 0, 0, (s32)record, 1);
        this->awards[6] = (s32)new YearlyAwardObject(nation, award_index++, AUSTRALIAN_NSL_GOALKEEPER_OF_THE_YEAR, 0x5dc, 0x2ee, AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, 1, 0, 0, (s32)record, 1);
        this->awards[7] = (s32)new YearlyAwardObject(nation, award_index++, AUSTRALIAN_NSL_TOP_GOALSCORER, 0x5dc, 0x2ee, AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, 1, 0, 1, (s32)record, 1);
        this->awards[8] = (s32)new YearlyAwardObject(nation, award_index, AUSTRALIAN_NSL_MANAGER_OF_THE_YEAR, 0x5dc, 0x2ee, AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, 1, 0, 0, (s32)record, 0);
    }
}
