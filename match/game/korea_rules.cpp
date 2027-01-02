// korea_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0066e4d0 exact
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 find_nation_slot_key_nation(s32);  // fn_00669340
}

void NationAwards::give_awards_on_date_korea_rules(Date *date)
{
    s32 values[2];
    char unused[8];
    *(Words2 *)values = *(Words2 *)&Date(26, 10, year_of(date), -1);
    s32 unused_2 = values[0];
    if (*(Date *)values == *date) {
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 8), SOUTH_KOREA_LEAGUE);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 12), SOUTH_KOREA, -1, -1, -1, -1, 0, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 20), SOUTH_KOREA, -1, -1, -1, 21, 0, 17);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 16), SOUTH_KOREA, -1, -1, -1, 21, 0, 2);
        award_season_best(date, (Club *)*(s32 *)(this->awards + 24), SOUTH_KOREA, -1, -1, -1, 21, 0, 5);
        award_league_team(SOUTH_KOREA_LEAGUE, (Club *)*(s32 *)this->awards);
    }
    s16 day = (*date).day;
    if (day == nation_award_days[here::find_nation_slot_key_nation((s32)this->nation)].award_day) {
        ((MonthAward *)*(s32 *)(this->awards + 4))->start_new_year(date->year);
    }
    update_month_ratings(date);
}

// fn_0066e610 exact
void KoreaRules::pick_monthly_winners()
{
    ((MonthAward *)*(s32 *)(this->field_4 + 4))->pick_month_winner(this->field_a, -1);
}

// fn_0066e630 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct TransferRulesObject {  // fn_008e84a0_008e8540
    virtual void ignore_value();  // fn_00583470
    TransferRulesObject(u32, s32, s32, u32, u32);
    ~TransferRulesObject();
};
#pragma pack(push, 1)
struct SouthKoreanTransferRulesObject : TransferRulesObject {  // fn_0066e630
    SouthKoreanTransferRulesObject(u32, u32, u32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void can_complete_offer();  // fn_008e8800
    virtual void can_register_signing();  // fn_008e8560
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void is_cup_tied_korea_rules();  // fn_0066e770
    virtual void set_window_limits();  // fn_0066e750
    virtual void find_person_contract();  // fn_00793900
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_release_date();  // fn_0090f1a0
    virtual void post_deadline_news();  // fn_008e9080
    virtual void compose_deadline_news();  // fn_008e91b0
};
#pragma pack(pop)

SouthKoreanTransferRulesObject::SouthKoreanTransferRulesObject(u32 a, u32 b, u32 c, u32 d, u32 e)
    : TransferRulesObject(a, (s32)b, (s32)c, d, e)
{
    u32 self = (u32)this;
    char work__104[256];
    char work__4[256];
    u8 *allocation;
    *(u8 *)(self + 8u) = 1;
    allocation = (u8 *)allocate(12);
    *(u32 *)(self + 4u) = (u32)allocation;
    if (allocation == 0) {
        split_path(korea_rules_source_path, 0, 0, (char *)&work__104, (char *)&work__4);
        print_to_text(message_text, error_format, version_text(), (u8 *)&work__104, (u8 *)&work__4, 0x51u);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        *allocation = 0x1b;
        allocation[1] = 0;
        allocation[2] = 0;
        allocation[3] = 0x19;
        allocation[4] = 0xa;
        allocation[5] = 1;
        allocation = (u8 *)(*(u32 *)(self + 4u) + 6u);
        *allocation = 0x1b;
        allocation[1] = 0;
        allocation[2] = 0xff;
        allocation[3] = 0x19;
        allocation[4] = 6;
        allocation[5] = 0;
    }
    *(u8 *)(self + 0x13u) = 7;
}

// fn_0066e750 exact
extern "C" s32 *memset(s32 *, s32, u32);

void KoreaRules::set_window_limits(s32 club, SquadLimits *limits)
{
    memset((s32 *)limits, -1, 42);
    limits->field_0 = 3;
}

// fn_0066e770 exact
void BrazilRules::is_cup_tied_korea_rules(Person *person, MatchFixture *rules)
{
    get_signing_block_reason(person, rules);
}

// fn_0066e790 plays
extern "C" __declspec(dllimport) u16 __stdcall GetKeyboardLayout(s32);

s32 init_language_from_keyboard(char *database_path, s32 use_cache)
{
    s32 current_language_2_2;
    s32 current_language_2_3;
    s32 current_language_2_4;
    is_cache_enabled = use_cache;
    strcpy(database_file_path, database_path);
    u16 keyboard_layout = GetKeyboardLayout(0);
    u32 language_code = (keyboard_layout & 1023) - 4;
    switch ((s32)language_code) {
    case 5:
        current_language_2_4 = (keyboard_layout & 0xfffffc00u) == 1024;
        current_language_2 = current_language_2_4;
        return load_language(current_language_2_4, 0);
    case 6:
        current_language_2_3 = (keyboard_layout & 0xfffffc00u) - 2048 != 0 ? 5 : 18;
        current_language_2 = current_language_2_3;
        return load_language(current_language_2_3, 0);
    case 8:
        current_language_2 = 2;
        return load_language(2, 0);
    case 3:
        current_language_2 = 3;
        return load_language(3, 0);
    case 12:
        current_language_2 = 4;
        return load_language(4, 0);
    case 2:
        current_language_2 = 6;
        return load_language(6, 0);
    case 15:
        current_language_2 = 7;
        return load_language(7, 0);
    case 16:
        current_language_2 = 8;
        return load_language(8, 0);
    case 18:
        current_language_2_2 = (keyboard_layout & 0xfffffc00u) - 1024 != 0 ? 9 : 17;
        current_language_2 = current_language_2_2;
        return load_language(current_language_2_2, 0);
    case 25:
        current_language_2 = 10;
        return load_language(10, 0);
    case 13:
        current_language_2 = 11;
        return load_language(11, 0);
    case 14:
        current_language_2 = 12;
        return load_language(12, 0);
    case 17:
        current_language_2 = 13;
        return load_language(13, 0);
    case 21:
        current_language_2 = 14;
        return load_language(14, 0);
    case 0:
        current_language_2 = 0;
        return load_language(0, 0);
    case 1:
    case 4:
    case 7:
    case 9:
    case 10:
    case 11:
    case 19:
    case 20:
    case 22:
    case 23:
    case 24:
        current_language_2 = 0;
        return load_language(0, 0);
    default:
        current_language_2 = 0;
        return load_language(0, 0);
    }
}
