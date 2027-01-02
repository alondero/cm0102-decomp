// turkey_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00901ba0 plays
s32 TurkeyAwards::store_final_positions()
{
    s32 league;
    s8 group = -1;
    do {
        if (group == -1) {
            league = (s32)this;
        } else {
            league = ((s32 *)this->stages)[group];
        }
        s8 place = 0;
        s32 offset = 0;
        do {
            place = place + 1;
            s32 next_offset = offset + 59;
            *(s32 *)(*(s32 *)(*(s32 *)(league + 177) + offset) + 91) = (s32)this->competition;
            *(s8 *)(*(s32 *)(*(s32 *)(league + 177) + next_offset - 59) + 95) = place;
            offset = next_offset;
        } while (place < 2);
        group = group + 1;
    } while (group < 4);
    s32 list_offset = 20;
    s32 remaining = 5;
    do {
        s32 division = *(s32 *)(this->stages + list_offset);
        s8 i = 0;
        if (*(s16 *)(division + 62) > 0) {
            do {
                s32 row = i * 59;
                *(s32 *)(*(s32 *)(*(s32 *)(division + 177) + row) + 91) = (s32)this->competition;
                *(s8 *)(*(s32 *)(*(s32 *)(division + 177) + row) + 95) = i++ + 3;
            } while (i < *(s16 *)(division + 62));
        }
        list_offset = list_offset + 4;
        remaining = remaining - 1;
    } while (remaining != 0);
    return remaining;
}

// fn_00901c60 exact alone
#include "match.h"

struct Target {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
struct Link {
    u8 pad[16];
    Target *target;
};
struct T {
    u8 pad[12];
    Link *link;
    void finish_season();  // fn_00901c60
};

void T::finish_season()  // fn_00901c60
{
    link->target->v12();
}

// fn_00901c70 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void load_turkey_awards_2();  // fn_00901d00
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct TurkeyAwardsObject : NationAwardsObject {  // fn_00901c70
    TurkeyAwardsObject(u32);
    virtual void update_turkey_awards();  // fn_00901fd0
    virtual void apply_if_enabled();  // fn_005a96b0
    virtual void do_nothing();  // fn_005a53c0
    virtual void award_team_if_listed_turkey_rules();  // fn_00902080
};
#pragma pack(pop)

TurkeyAwardsObject::TurkeyAwardsObject(u32 arg)
    : NationAwardsObject()
{
    u32 *self = (u32 *)this;
    *(u32 *)((u8 *)self + 0x0e) = (u32)&nations[(u32)TURKEY];
    *(u32 *)((u8 *)self + 0x13) = 0x1a;
    *((u8 *)self + 0x12) = 1;
    if (arg == 0 || ((NationAwards *)self)->load_from_file((char *)arg) == 0) {
        ((TurkeyAwards *)self)->load_turkey_awards((char *)arg);
    }
}

// fn_00901d00 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80

TeamAward *TurkeyAwards::load_turkey_awards(char *file)
{
    u8 frame[4];
    TeamAward *result;
    s32 nation = this->field_13;
    s32 award_index = 0;
    this->statistics = 6;
    s32 *awards = (s32 *)allocate(24);
    this->competition = awards;
    if (awards == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(load_turkey_awards_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 100);
            result = (TeamAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        this->competition[0] = (s32)new YearlyAwardObject(nation, award_index++, TURKISH_PLAYER_OF_THE_YEAR, 3000, 1500, -1, 0, 0, 0, (s32)file, 1);
        this->competition[1] = (s32)new YearlyAwardObject(nation, award_index++, TURKISH_MANAGER_OF_THE_YEAR, 2000, 1000, -1, 0, 0, 0, (s32)file, 0);
        this->competition[2] = (s32)new TeamSelectionAwardObject(nation, award_index++, TURKISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, TURKISH_PREMIER_DIVISION, 0, 0, (s32)file, 1);
        this->competition[3] = (s32)new TeamSelectionAwardObject(nation, award_index++, TURKISH_FIRST_DIVISION_TEAM_OF_THE_YEAR, 0, 0, TURKISH_PREMIER_DIVISION, 0, 0, (s32)file, 1);
        this->competition[4] = (s32)new TeamSelectionAwardObject(nation, award_index++, TURKISH_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, TURKISH_2_DIVISION_CATEGORY_A, 0, 0, (s32)file, 1);
        result = (TeamAward *)new TeamSelectionAwardObject(nation, award_index, TURKISH_SECOND_DIVISION_TEAM_OF_THE_YEAR, 0, 0, TURKISH_2_DIVISION_CATEGORY_A, 0, 0, (s32)file, 1);
        this->competition[5] = (s32)result;
    }
    return result;
}
