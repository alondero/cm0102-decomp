// international_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00632ac0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_awards_2();  // fn_00632b30
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct InternationalAwardsObject : NationAwardsObject {  // fn_00632ac0
    InternationalAwardsObject(u32);
    virtual void give_awards_on_date_intertoto_cup();  // fn_00632e20
    virtual void add_match_ratings();  // fn_007683a0
    virtual void do_nothing();  // fn_005a53c0
    virtual void ignore_value();  // fn_00583470
};
#pragma pack(pop)

InternationalAwardsObject::InternationalAwardsObject(u32 stream)
    : NationAwardsObject()
{
    u32 self = (u32)this;
    *(u32 *)(self + 0xe) = 0;
    *(u32 *)(self + 0x13) = 1;
    *(u8 *)(self + 0x12) = 4;
    if (!stream || !((NationAwards *)self)->load_from_file((char *)stream)) {
        ((InternationalAwards *)self)->create_awards((char *)stream);
    }
}

// fn_00632b30 exact
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80

MonthAward *InternationalAwards::create_awards(char *save_file)
{
    u8 frame[4];
    u8 text[16];
    MonthAward *result;
    s32 nation_key = this->field_13;
    s32 award_id = 0;
    this->field_8 = 6;
    s32 *allocate_2 = (s32 *)allocate(24);
    this->awards = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(international_awards_create_awards_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 99);
            result = (MonthAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s8 *)text = 5;
        *(s32 *)&text[1] = -1;
        *(s32 *)&text[5] = -1;
        *(s32 *)&text[9] = -1;
        *(s8 *)&text[13] = 10;
        this->awards[0] = (s32)new YearlyAwardObject(nation_key, award_id++, FIFA_WORLD_PLAYER_OF_THE_YEAR, 0x2328, 0x1f40, -1, 1, (u32)text, 0, (s32)save_file, 1);
        this->awards[1] = (s32)new YearlyAwardObject(nation_key, award_id++, WORLD_FOOTBALLER_OF_THE_YEAR, 0x2328, 0x1f40, -1, 1, 0, 0, (s32)save_file, 1);
        this->awards[2] = (s32)new YearlyAwardObject(nation_key, award_id++, AFRICAN_FOOTBALLER_OF_THE_YEAR, 0x1b58, 0x1482, -1, 1, 0, 0, (s32)save_file, 1);
        this->awards[3] = (s32)new YearlyAwardObject(nation_key, award_id++, EUROPEAN_FOOTBALLER_OF_THE_YEAR, 0x2328, 0x1f40, -1, 1, 0, 0, (s32)save_file, 1);
        this->awards[4] = (s32)new YearlyAwardObject(nation_key, award_id++, SOUTH_AMERICAN_FOOTBALLER_OF_THE_YEAR, 0x1b58, 0x1770, -1, 1, 0, 0, (s32)save_file, 1);
        result = (MonthAward *)new YearlyAwardObject(nation_key, award_id, OCEANIA_PLAYER_OF_THE_YEAR, 0x1388, 3000, -1, 1, 0, 0, (s32)save_file, 1);
        this->awards[5] = (s32)result;
    }
    return result;
}
