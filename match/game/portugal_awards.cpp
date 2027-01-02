// portugal_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007d3630 exact
struct A1 {
    void *prev;
    void *handler;
    u32 state;
};
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_awards_2();  // fn_007d36c0
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct PortugalAwardsObject : NationAwardsObject {  // fn_007d3630
    PortugalAwardsObject(u32);
    virtual void update_awards_portugal_rules();  // fn_007d3be0
    virtual void apply_if_enabled();  // fn_005a96b0
    virtual void do_nothing();  // fn_005a53c0
    virtual void present_if_own_award_portugal_rules();  // fn_007d3d60
};
#pragma pack(pop)

PortugalAwardsObject::PortugalAwardsObject(u32 argument)
    : NationAwardsObject()
{
    u32 *self = (u32 *)this;
    Nation *field_e;
    field_e = &nations[(u32)PORTUGAL];
    *(u32 *)((u8 *)self + 0x13) = 0x10;
    *((u8 *)self + 0x12) = 1;
    *(u32 *)((u8 *)self + 0x0e) = (u32)field_e;
    if (argument == 0 || ((NationAwards *)self)->load_from_file((char *)argument) == 0) {
        ((PortugalAwards *)self)->create_awards((char *)argument);
    }
}

// fn_007d36c0 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80

void PortugalAwards::create_awards(char *file_name)
{
    u8 frame[4];
    s32 nation = this->field_13;
    s32 id = 0;
    this->field_8 = 12;
    NationObjectSlots *awards = (NationObjectSlots *)allocate(48);
    this->awards = awards;
    if (awards == 0) {
        REPORT_ERROR(portugal_awards_source, 104);
    } else {
        this->awards->field_0 = (MonthAward *)new TeamSelectionAwardObject(nation, id++, PORTUGUESE_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 0, 0, PORTUGUESE_PREMIER_DIVISION, 1, 0, (s32)file_name, 1);
        this->awards->field_4 = (MonthAward *)new YearlyAwardObject(nation, id++, PORTUGUESE_PREMIER_DIVISION_PLAYER_OF_THE_YEAR, 0x1388, 1750, PORTUGUESE_PREMIER_DIVISION, 1, 0, 0, (s32)file_name, 1);
        this->awards->field_8 = (MonthAward *)new YearlyAwardObject(nation, id++, PORTUGUESE_PREMIER_DIVISION_MOST_MAN_OF_THE_MATCH, 0x1388, 1500, PORTUGUESE_PREMIER_DIVISION, 1, 0, 0, (s32)file_name, 1);
        this->awards->field_c = (s32)new YearlyAwardObject(nation, id++, PORTUGUESE_PREMIER_DIVISION_TOP_GOALSCORER, 0x1388, 2000, PORTUGUESE_PREMIER_DIVISION, 1, 0, 1, (s32)file_name, 1);
        this->awards->field_10 = (s32)new TeamSelectionAwardObject(nation, id++, PORTUGUESE_PREMIER_DIVISION_TEAM_OF_THE_YEAR, 0x1194, 1500, PORTUGUESE_PREMIER_DIVISION, 1, 0, (s32)file_name, 1);
        *(s32 *)((s32)this->awards + 20) = (s32)new YearlyAwardObject(nation, id++, PORTUGUESE_FIRST_DIVISION_MANAGER_OF_THE_YEAR, 0x1770, 3000, PORTUGUESE_PREMIER_DIVISION, 1, 0, 0, (s32)file_name, 0);
        *(s32 *)((s32)this->awards + 24) = (s32)new TeamSelectionAwardObject(nation, id++, PORTUGUESE_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, PORTUGUESE_SECOND_DIVISION, 1, 0, (s32)file_name, 1);
        *(s32 *)((s32)this->awards + 28) = (s32)new YearlyAwardObject(nation, id++, PORTUGUESE_SECOND_DIVISION_PLAYER_OF_THE_YEAR, 2500, 500, PORTUGUESE_SECOND_DIVISION, 1, 0, 0, (s32)file_name, 1);
        *(s32 *)((s32)this->awards + 32) = (s32)new YearlyAwardObject(nation, id++, PORTUGUESE_SECOND_DIVISION_MOST_MAN_OF_THE_MATCH, 2500, 500, PORTUGUESE_SECOND_DIVISION, 1, 0, 0, (s32)file_name, 1);
        *(s32 *)((s32)this->awards + 36) = (s32)new YearlyAwardObject(nation, id++, PORTUGUESE_SECOND_DIVISION_TOP_GOALSCORER, 2500, 750, PORTUGUESE_SECOND_DIVISION, 1, 0, 1, (s32)file_name, 1);
        *(s32 *)((s32)this->awards + 40) = (s32)new TeamSelectionAwardObject(nation, id++, PORTUGUESE_SECOND_DIVISION_TEAM_OF_THE_YEAR, 2200, 750, PORTUGUESE_SECOND_DIVISION, 1, 0, (s32)file_name, 1);
        *(s32 *)((s32)this->awards + 44) = (s32)new YearlyAwardObject(nation, id, PORTUGUESE_SECOND_DIVISION_MANAGER_OF_THE_YEAR, 3000, 1500, PORTUGUESE_SECOND_DIVISION, 1, 0, 0, (s32)file_name, 0);
    }
}
