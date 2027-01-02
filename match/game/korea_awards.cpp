// korea_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0066e030 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct MonthRatingsObject { u8 body[0xf]; MonthRatingsObject(u32); };  // fn_00767af0
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_awards_2();  // fn_0066e170
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct SouthKoreanAwardsObject : NationAwardsObject {  // fn_0066e030
    SouthKoreanAwardsObject(u32);
    virtual void give_awards_on_date_korea_rules();  // fn_0066e4d0
    virtual void add_match_ratings();  // fn_007683a0
    virtual void pick_monthly_winners();  // fn_0066e610
    virtual void ignore_value();  // fn_0048cea0
};
#pragma pack(pop)

SouthKoreanAwardsObject::SouthKoreanAwardsObject(u32 input)
    : NationAwardsObject()
{
    u32 self = (u32)this;
    char scratch__108[256];
    char scratch__8[256];
    MonthRatings *result;
    *(u32 *)(self + 0x0e) = (u32)&nations[(u32)SOUTH_KOREA];
    *(u32 *)(self + 0x13) = 0x1d;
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
        split_path(korea_awards_create_awards_text_1, 0, 0, (char *)&scratch__108, (char *)&scratch__8);
        print_to_text(message_text, error_format, version_text(), (u8 *)&scratch__108, (u8 *)&scratch__8, 0x4a);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        ((KoreaAwards *)self)->create_awards((char *)input);
    }
    result = (MonthRatings *)self;
}

// fn_0066e170 exact
extern "C" s32 abs(s32);
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80
struct MonthlyAwardObject { u8 body[0xa2]; MonthlyAwardObject(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };  // fn_00766e10

MonthAward *KoreaAwards::create_awards(char *file)
{
    u8 frame[4];
    MonthAward *result;
    char *last_file;
    s32 nation = this->field_13;
    s32 award_count = 0;
    last_file = file;
    s16 year = game_year;
    this->field_8 = 7;
    this->awards = (s32 *)allocate(28);
    s32 *awards = this->awards;
    if (this->awards == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(korea_awards_create_awards_text_1, (char *)awards, (char *)awards, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 116);
            result = (MonthAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        if (abs(save_version) < 0x3e047) {
            last_file = 0;
        }
        this->awards[0] = (s32)new TeamSelectionAwardObject(nation, award_count++, SOUTH_KOREA_BEST_11_OF_THE_YEAR, 2500, 1200, -1, 0, 0, (s32)file, 1);
        this->awards[1] = (s32)new MonthlyAwardObject(nation, award_count++, SOUTH_KOREA_PLAYER_OF_THE_MONTH, 1500, 750, -1, 2, year, 10, year, (s32)file, 1);
        this->awards[2] = (s32)new YearlyAwardObject(nation, award_count++, SOUTH_KOREA_MANAGER_OF_THE_YEAR, 1000, 500, -1, 0, 0, 0, (s32)file, 0);
        this->awards[3] = (s32)new YearlyAwardObject(nation, award_count++, SOUTH_KOREA_PLAYER_OF_THE_YEAR, 1500, 500, -1, 0, 0, 0, (s32)file, 1);
        this->awards[4] = (s32)new YearlyAwardObject(nation, award_count++, SOUTH_KOREA_TOP_GOAL_SCORER_OF_THE_YEAR, 1000, 500, -1, 0, 0, 1, (s32)last_file, 1);
        this->awards[5] = (s32)new YearlyAwardObject(nation, award_count++, SOUTH_KOREA_YOUNG_PLAYER_OF_THE_YEAR, 500, 400, -1, 0, 0, 0, (s32)file, 1);
        result = (MonthAward *)new YearlyAwardObject(nation, award_count, SOUTH_KOREA_MOST_ASSISTED_PLAYER_OF_THE_YEAR, 1000, 500, -1, 0, 0, 0, (s32)last_file, 1);
        this->awards[6] = (s32)result;
    }
    return result;
}
