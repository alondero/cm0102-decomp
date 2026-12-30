// poland_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007cd130 exact
struct A1 {
    void *prev;
    void *handler;
    u32 state;
};
struct fn_00768290_007682b0 { virtual void fn_007cd1c0(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_007cd130 : fn_00768290_007682b0 { fn_007cd130(u32); virtual void fn_007cd630(); virtual void fn_007683a0(); virtual void fn_007cd790(); virtual void fn_007cd810(); };
#pragma pack(pop)

fn_007cd130::fn_007cd130(u32 argument)
    : fn_00768290_007682b0()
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
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_00766e10 { u8 body[0xa2]; fn_00766e10(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };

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
        this->awards[0] = (s32)new fn_008af520(nation, id++, POLISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, POLISH_FIRST_DIVISION, 1, 0, (s32)file_name, 1);
        this->awards[1] = (s32)new fn_0092fe80(nation, id++, POLISH_FIRST_DIVISION_PLAYER_OF_THE_YEAR, 3000, 0, POLISH_FIRST_DIVISION, 1, 0, 0, (s32)file_name, 1);
        this->awards[2] = (s32)new fn_0092fe80(nation, id++, POLISH_FIRST_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 2000, 0, POLISH_FIRST_DIVISION, 1, 0, 0, (s32)file_name, 1);
        this->awards[3] = (s32)new fn_0092fe80(nation, id++, POLISH_FIRST_DIVISION_MANAGER_OF_THE_YEAR, 2500, 1200, POLISH_FIRST_DIVISION, 1, 0, 0, (s32)file_name, 0);
        this->awards[4] = (s32)new fn_00766e10(nation, id++, POLISH_FIRST_DIVISION_MANAGER_OF_THE_MONTH, 2000, 1000, POLISH_FIRST_DIVISION, 6, year, 4, (s16)(year + 1), (s32)file_name, 0);
        this->awards[5] = (s32)new fn_008af520(nation, id++, POLISH_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, POLISH_SECOND_DIVISION, 1, 0, (s32)file_name, 1);
        this->awards[6] = (s32)new fn_0092fe80(nation, id++, POLISH_SECOND_DIVISION_PLAYER_OF_THE_YEAR, 2000, 0, POLISH_SECOND_DIVISION, 1, 0, 0, (s32)file_name, 1);
        this->awards[7] = (s32)new fn_0092fe80(nation, id++, POLISH_SECOND_DIVISION_YOUNG_PLAYER_OF_YEAR, 1000, 0, POLISH_SECOND_DIVISION, 1, 0, 0, (s32)file_name, 1);
        this->awards[8] = (s32)new fn_0092fe80(nation, id++, POLISH_SECOND_DIVISION_MANAGER_OF_THE_YEAR, 1500, 1000, POLISH_SECOND_DIVISION, 1, 0, 0, (s32)file_name, 0);
        this->awards[9] = (s32)new fn_00766e10(nation, id, POLISH_SECOND_DIVISION_MANAGER_OF_THE_MONTH, 1000, 500, POLISH_SECOND_DIVISION, 6, year, 4, early_1, (s32)file_name, 0);
    }
}
