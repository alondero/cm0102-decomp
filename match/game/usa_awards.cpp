// usa_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00906830 exact
s32 click_ultimatum_screen(s32 click)
{
    Person *person;
    Club *club;
    s32 person_id = screens.get_page_value(0);
    person = &persons[person_id];
    s8 kind = screens.get_page_value(1);
    s32 news_id = screens.get_page_value(3);
    if (is_resuming_page != 0) {
        command_argument = 0;
        return -9;
    }
    s32 button = row_first_or_usual((u32)&screens, (s16)click);
    if (button == 3) {
        club = person->club;
        if (club != 0) {
            manager_manager->apply_for_manager_job(person, club, kind);
        }
        news_manager->set_news_value(person, news_id, 5, 1, 0);
        return -9;
    }
    s32 other_button = row_first_or_usual((u32)&screens, (s16)click);
    if (other_button == 2) {
        return -9;
    }
    s32 handled = run_menubar_action(click);
    if (handled == 0) {
        s32 result = follow_screen_link(click);
        return result;
    }
    return handled;
}

// fn_00906980 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct MonthRatingsObject { u8 body[0xf]; MonthRatingsObject(u32); };  // fn_00767af0
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void load_usa_awards_2();  // fn_00906ac0
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct UsaAwardsObject : NationAwardsObject {  // fn_00906980
    UsaAwardsObject(u32);
    virtual void update_usa_awards();  // fn_00906e10
    virtual void apply_if_enabled();  // fn_005a96b0
    virtual void reset_usa_monthly_award();  // fn_00906f60
    virtual void ignore_value();  // fn_00583470
};
#pragma pack(pop)

UsaAwardsObject::UsaAwardsObject(u32 input)
    : NationAwardsObject()
{
    u32 self = (u32)this;
    char scratch__108[256];
    char scratch__8[256];
    MonthRatings *result;
    *(u32 *)(self + 0x0e) = (u32)&nations[(u32)UNITED_STATES];
    *(u32 *)(self + 0x13) = 0x14;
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
        split_path(load_usa_awards_text_1, 0, 0, (char *)&scratch__108, (char *)&scratch__8);
        print_to_text(message_text, error_format, version_text(), (u8 *)&scratch__108, (u8 *)&scratch__8, 0x48);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        ((UsaAwards *)self)->load_usa_awards((char *)input);
    }
    result = (MonthRatings *)self;
}

// fn_00906ac0 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80
struct MonthlyAwardObject { u8 body[0xa2]; MonthlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s16, s32, s16, s32, s32); };  // fn_00766e10

TeamAward *UsaAwards::load_usa_awards(char *file)
{
    u8 frame[4];
    TeamAward *result;
    s16 year = game_year;
    s32 award_index = 0;
    s32 nation = this->field_13;
    this->field_8 = 7;
    s32 *awards = (s32 *)allocate(28);
    this->awards = awards;
    if (awards == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(load_usa_awards_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 112);
            result = (TeamAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        this->awards[0] = (s32)new MonthlyAwardObject(nation, award_index++, MLS_PLAYER_OF_THE_MONTH, 3000, 0, AMERICAN_MAJOR_LEAGUE, 3, year, 10, year, (s32)file, 1);
        this->awards[1] = (s32)new YearlyAwardObject(nation, award_index++, MLS_MANAGER_OF_THE_YEAR, 0x1388, 0, AMERICAN_MAJOR_LEAGUE, 0, 0, 0, (s32)file, 0);
        this->awards[2] = (s32)new YearlyAwardObject(nation, award_index++, MLS_SCORING_CHAMPION, 0x1388, 500, AMERICAN_MAJOR_LEAGUE, 0, 0, 1, (s32)file, 1);
        this->awards[3] = (s32)new YearlyAwardObject(nation, award_index++, MLS_GOALKEEPER_OF_THE_YEAR, 0x1388, 500, AMERICAN_MAJOR_LEAGUE, 0, 0, 0, (s32)file, 1);
        this->awards[4] = (s32)new YearlyAwardObject(nation, award_index++, MLS_DEFENDER_OF_THE_YEAR, 0x1388, 500, AMERICAN_MAJOR_LEAGUE, 0, 0, 0, (s32)file, 1);
        this->awards[5] = (s32)new YearlyAwardObject(nation, award_index++, MLS_ROOKIE_OF_THE_YEAR, 4000, 500, AMERICAN_MAJOR_LEAGUE, 0, 0, 0, (s32)file, 1);
        result = (TeamAward *)new TeamSelectionAwardObject(nation, award_index, MLS_ALL_PRO_TEAM, 3500, 100, AMERICAN_MAJOR_LEAGUE, 0, 0, (s32)file, 1);
        this->awards[6] = (s32)result;
    }
    return result;
}
