// russia_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007ec160 exact
SLOT(10, V28_0, void, ());
SLOT(37, V94_1, void, ());

s8 League::update_for_date_russia_awards(Date *date, NewsObject2 *news)
{
    s8 result = update_league_for_date(date, news);
    if (this->is_finished != 0 && this->stage == 0 && news != 0 && this->awaiting_next_phase != 0) {
        this->season_recorded = 0;
        if (this->table_entries->points == *(s16 *)((char *)this->table_entries + 84)) {
            this->stage = (char *)1;
            this->child_stages = (char *)allocate(4);
            ((V28_0 *)this)->call();
            return result;
        }
        this->is_finished = 0;
        this->awaiting_next_phase = 0;
        ((V94_1 *)this)->call();
    }
    return result;
}

// fn_007ec1f0 exact
void RussiaAwards::save_russia_awards(char *file)
{
    write_file((s32)this + 238, 1, 1, file);
}

// fn_007ec210 exact
struct A1 {
    void *prev;
    void *handler;
    u32 state;
};
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_russia_awards_2();  // fn_007ec2a0
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct RussiaAwardsObject : NationAwardsObject {  // fn_007ec210
    RussiaAwardsObject(u32);
    virtual void give_russian_year_awards();  // fn_007ec600
    virtual void apply_if_enabled();  // fn_005a96b0
    virtual void pick_russian_month_awards();  // fn_007ec6c0
    virtual void award_team_if_listed_russia_rules();  // fn_007ec6a0
};
#pragma pack(pop)

RussiaAwardsObject::RussiaAwardsObject(u32 argument)
    : NationAwardsObject()
{
    u32 *self = (u32 *)this;
    Nation *field_e;
    field_e = &nations[(u32)RUSSIA];
    *(u32 *)((u8 *)self + 0x13) = 0x1b;
    *((u8 *)self + 0x12) = 1;
    *(u32 *)((u8 *)self + 0x0e) = (u32)field_e;
    if (argument == 0 || ((NationAwards *)self)->load_from_file((char *)argument) == 0) {
        ((RussiaAwards *)self)->create_russia_awards((char *)argument);
    }
}

// fn_007ec2a0 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80
struct MonthlyAwardObject { u8 body[0xa2]; MonthlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s16, s32, s16, s32, s32); };  // fn_00766e10

MonthAward *RussiaAwards::create_russia_awards(char *file)
{
    u8 frame[4];
    MonthAward *result;
    s16 year = game_year;
    s32 id = 0;
    s32 nation_id = this->field_13;
    this->statistics = 7;
    s32 *awards = (s32 *)allocate(28);
    this->competition = awards;
    if (awards == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(russia_awards_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 105);
            result = (MonthAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        this->competition[0] = (s32)new YearlyAwardObject(nation_id, id++, RUSSIAN_PLAYER_OF_THE_YEAR, 4000, 2000, -1, 0, 0, 0, (s32)file, 1);
        this->competition[1] = (s32)new TeamSelectionAwardObject(nation_id, id++, RUSSIAN_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 0, 0, RUSSIAN_PREMIER_DIVISION, 0, 3, (s32)file, 1);
        this->competition[2] = (s32)new TeamSelectionAwardObject(nation_id, id++, RUSSIAN_PREMIER_DIVISION_TEAM_OF_THE_YEAR, 0, 0, RUSSIAN_PREMIER_DIVISION, 0, 3, (s32)file, 1);
        this->competition[3] = (s32)new MonthlyAwardObject(nation_id, id++, RUSSIAN_PREMIER_DIVISION_PLAYER_OF_THE_MONTH, 4000, 2000, RUSSIAN_PREMIER_DIVISION, 3, year, 10, year, (s32)file, 1);
        this->competition[4] = (s32)new TeamSelectionAwardObject(nation_id, id++, RUSSIAN_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, RUSSIAN_FIRST_DIVISION, 0, 3, (s32)file, 1);
        this->competition[5] = (s32)new TeamSelectionAwardObject(nation_id, id++, RUSSIAN_FIRST_DIVISION_TEAM_OF_THE_YEAR, 0, 0, RUSSIAN_FIRST_DIVISION, 0, 3, (s32)file, 1);
        result = (MonthAward *)new MonthlyAwardObject(nation_id, id, RUSSIAN_FIRST_DIVISION_PLAYER_OF_THE_MONTH, 1000, 500, RUSSIAN_FIRST_DIVISION, 3, year, 10, year, (s32)file, 1);
        this->competition[6] = (s32)result;
    }
    return result;
}
