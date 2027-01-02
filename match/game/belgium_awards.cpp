// belgium_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004242e0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct T {

};

void League::post_period_winner_news_belgium_awards(u32 *club, s8 period)
{
    void *self = (void *)this;
    u32 *esi;
    u32 *arg;
    esi = (u32 *)self;
    arg = club;
    Message o_local_ec(0x11, 0);
    ((NewsObject *)&o_local_ec)->set_value(0, *arg);
    ((NewsObject *)&o_local_ec)->set_value(1, (u32)(s32)period);
    ((NewsObject *)&o_local_ec)->set_value(2, (u32)((Competition *)*(u32 **)(esi + 1))->id);
    news_manager->send_to_division((char *)&o_local_ec, (Competition *)esi[1]);
}

// fn_00424380 exact alone
#include "match.h"


#define BASE s16
inline void split(s16 code, BASE &base, s8 &level)
{
    if (code == 1117) { base = 1055; level = 1; } else if (code == 1118) { base = 1055; level = 2; } else if (code == 1119) { base = 1055; level = 3; } else if (code == 1120) { base = 1056; level = 1; } else if (code == 1121) { base = 1056; level = 2; } else if (code == 1122) { base = 1056; level = 3; }
}
s32 fn_00424380(s32 first, s32 second)
{
    s32 p = *(s32 *)first;
    s32 q = *(s32 *)second;
    BASE b1, b2;
    s8 l1, l2;
    split(*(s16 *)(p + 58), b1, l1);
    split(*(s16 *)(q + 58), b2, l2);
    if ((s16)b1 != (s16)b2) return (s16)b1 - (s16)b2;
    return l1 - l2;
}

// fn_00424480 exact
struct seh_registration {
    u32 prev;
    u32 handler;
    u32 state;
};
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_awards_2();  // fn_00424510
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct BelgiumAwardsObject : NationAwardsObject {  // fn_00424480
    BelgiumAwardsObject(u32);
    virtual void run_daily_awards_belgium_rules();  // fn_004249c0
    virtual void add_match_ratings();  // fn_007683a0
    virtual void do_nothing();  // fn_005a53c0
    virtual void present_if_own_award_belgium_rules();  // fn_00424b60
};
#pragma pack(pop)

BelgiumAwardsObject::BelgiumAwardsObject(u32 arg)
    : NationAwardsObject()
{
    u32 *self = (u32 *)this;
    char *input;
    input = (char *)arg;
    *(u32 *)((u32)self + 0x0eu) = (u32)&nations[(u32)BELGIUM];
    *(u32 *)((u32)self + 0x13u) = 4;
    *(u8 *)((u32)self + 0x12u) = 1;
    if (input == 0 || ((NationAwards *)self)->load_from_file(input) == 0) {
        ((BelgiumAwards *)self)->create_awards(input);
    }
}

// fn_00424510 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80

MonthAward *BelgiumAwards::create_awards(char *record)
{
    u8 frame[4];
    MonthAward *result;
    s32 nation = this->field_13;
    s32 award_index = 0;
    this->field_8 = 11;
    s32 *awards = (s32 *)allocate(44);
    this->awards = awards;
    if (awards == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(belgium_awards_create_awards_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 105);
            result = (MonthAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        this->awards[0] = (s32)new YearlyAwardObject(nation, award_index++, BELGIAN_MANAGER_OF_THE_YEAR, 0x1770, 1500, -1, 1, 0, 0, (s32)record, 0);
        this->awards[1] = (s32)new YearlyAwardObject(nation, award_index++, BELGIAN_GOLDEN_BOOT, 0x1388, 2500, -1, 0, 0, 0, (s32)record, 1);
        this->awards[2] = (s32)new TeamSelectionAwardObject(nation, award_index++, BELGIAN_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, BELGIAN_FIRST_DIVISION, 1, 0, (s32)record, 1);
        this->awards[3] = (s32)new YearlyAwardObject(nation, award_index++, BELGIAN_FIRST_DIVISION_TOP_GOALSCORER, 3000, 1500, BELGIAN_FIRST_DIVISION, 1, 0, 1, (s32)record, 1);
        this->awards[4] = (s32)new YearlyAwardObject(nation, award_index++, BELGIAN_FIRST_DIVISION_GOALKEEPER_OF_THE_YEAR, 0x1388, 1500, BELGIAN_FIRST_DIVISION, 1, 0, 0, (s32)record, 1);
        this->awards[5] = (s32)new YearlyAwardObject(nation, award_index++, BELGIAN_FIRST_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 4000, 1500, BELGIAN_FIRST_DIVISION, 1, 0, 0, (s32)record, 1);
        this->awards[6] = (s32)new TeamSelectionAwardObject(nation, award_index++, BELGIAN_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, BELGIAN_SECOND_DIVISION, 1, 0, (s32)record, 1);
        this->awards[7] = (s32)new YearlyAwardObject(nation, award_index++, BELGIAN_SECOND_DIVISION_TOP_GOALSCORER, 1500, 750, BELGIAN_SECOND_DIVISION, 1, 0, 1, (s32)record, 1);
        this->awards[8] = (s32)new YearlyAwardObject(nation, award_index++, BELGIAN_SECOND_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 1000, 700, BELGIAN_SECOND_DIVISION, 1, 0, 0, (s32)record, 1);
        this->awards[9] = (s32)new TeamSelectionAwardObject(nation, award_index++, BELGIAN_THIRD_DIVISION_TEAM_OF_THE_WEEK, 0, 0, BELGIAN_THIRD_DIVISION, 1, 0, (s32)record, 1);
        result = (MonthAward *)new YearlyAwardObject(nation, award_index, BELGIAN_THIRD_DIVISION_TOP_GOALSCORER, 750, 350, BELGIAN_THIRD_DIVISION, 1, 0, 1, (s32)record, 1);
        this->awards[10] = (s32)result;
    }
    return result;
}
