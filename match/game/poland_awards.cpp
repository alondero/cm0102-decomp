// poland_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007cd130 exact
struct A1 {
    void *prev;
    void *handler;
    u32 state;
};
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_awards_2();  // fn_007cd1c0
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct PolishAwardsObject : NationAwardsObject {  // fn_007cd130
    PolishAwardsObject(u32);
    virtual void update_awards();  // fn_007cd630
    virtual void add_match_ratings();  // fn_007683a0
    virtual void give_nir_monthly_awards();  // fn_007cd790
    virtual void present_if_own_award_poland_rules();  // fn_007cd810
};
#pragma pack(pop)

PolishAwardsObject::PolishAwardsObject(u32 argument)
    : NationAwardsObject()
{
    u32 *self = (u32 *)this;
    Nation *field_e;
    field_e = &nations[(u32)POLAND];
    *(u32 *)((u8 *)self + 0x13) = 0x15;
    *((u8 *)self + 0x12) = 1;
    *(u32 *)((u8 *)self + 0x0e) = (u32)field_e;
    if (argument == 0 || ((NationAwards *)self)->load_from_file((char *)argument) == 0) {
        ((PolandAwards *)self)->create_awards((char *)argument);
    }
}

// fn_007cd1c0 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80
struct MonthlyAwardObject { u8 body[0xa2]; MonthlyAwardObject(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };  // fn_00766e10

void PolandAwards::create_awards(char *file_name)
{
    u8 frame[4];
    s32 nation = this->field_13;
    s32 id = 0;
    s16 year = game_year;
    s16 early_1 = (s16)(year + 1);
    this->field_8 = 10;
    s32 *awards = (s32 *)allocate(40);
    this->awards = awards;
    if (awards == 0) {
        REPORT_ERROR(poland_awards_source, 107);
    } else {
        this->awards[0] = (s32)new TeamSelectionAwardObject(nation, id++, POLISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, POLISH_FIRST_DIVISION, 1, 0, (s32)file_name, 1);
        this->awards[1] = (s32)new YearlyAwardObject(nation, id++, POLISH_FIRST_DIVISION_PLAYER_OF_THE_YEAR, 3000, 0, POLISH_FIRST_DIVISION, 1, 0, 0, (s32)file_name, 1);
        this->awards[2] = (s32)new YearlyAwardObject(nation, id++, POLISH_FIRST_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 2000, 0, POLISH_FIRST_DIVISION, 1, 0, 0, (s32)file_name, 1);
        this->awards[3] = (s32)new YearlyAwardObject(nation, id++, POLISH_FIRST_DIVISION_MANAGER_OF_THE_YEAR, 2500, 1200, POLISH_FIRST_DIVISION, 1, 0, 0, (s32)file_name, 0);
        this->awards[4] = (s32)new MonthlyAwardObject(nation, id++, POLISH_FIRST_DIVISION_MANAGER_OF_THE_MONTH, 2000, 1000, POLISH_FIRST_DIVISION, 6, year, 4, (s16)(year + 1), (s32)file_name, 0);
        this->awards[5] = (s32)new TeamSelectionAwardObject(nation, id++, POLISH_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, POLISH_SECOND_DIVISION, 1, 0, (s32)file_name, 1);
        this->awards[6] = (s32)new YearlyAwardObject(nation, id++, POLISH_SECOND_DIVISION_PLAYER_OF_THE_YEAR, 2000, 0, POLISH_SECOND_DIVISION, 1, 0, 0, (s32)file_name, 1);
        this->awards[7] = (s32)new YearlyAwardObject(nation, id++, POLISH_SECOND_DIVISION_YOUNG_PLAYER_OF_YEAR, 1000, 0, POLISH_SECOND_DIVISION, 1, 0, 0, (s32)file_name, 1);
        this->awards[8] = (s32)new YearlyAwardObject(nation, id++, POLISH_SECOND_DIVISION_MANAGER_OF_THE_YEAR, 1500, 1000, POLISH_SECOND_DIVISION, 1, 0, 0, (s32)file_name, 0);
        this->awards[9] = (s32)new MonthlyAwardObject(nation, id, POLISH_SECOND_DIVISION_MANAGER_OF_THE_MONTH, 1000, 500, POLISH_SECOND_DIVISION, 6, year, 4, early_1, (s32)file_name, 0);
    }
}
