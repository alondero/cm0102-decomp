// old_international_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0079e330 exact alone
#include "match.h"
#include "records.h"
struct Words2 { u32 at[2]; };
#include "classes.h"

extern "C" u8 FRANCE[];
extern "C" u8 FRENCH_FIRST_DIVISION[];
extern "C" u8 FRENCH_SECOND_DIVISION[];
extern "C" u8 award_manager[];
struct D8 { s16 day, year; s32 leap; };
struct P4 { s32 f[32]; };
struct T {
    s32 pad0; P4 *p;
    s32 set_date(s16, s8, s16, s32);  // fn_00549f70
    s32 update_month_ratings(s32);  // fn_00768310
    void award_top_three_scorers(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_007683c0
    void award_top_three_managers(s32, s32, s32);  // fn_00768940
    void award_best_competition_players(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00768cf0
    u32 give_international_awards_on_date(s32);  // fn_0079e330
};

u32 T::give_international_awards_on_date(s32 date)
{
    u8 local_dt[8];
    s32 self = (s32)this;
    u8 unused[8];
    *(Words2 *)local_dt = *(Words2 *)&Date(20, 11, year_of((Date *)date), -1);
    if (*(Date *)local_dt == *(Date *)date) {
        s32 rating_list = (s32)((AwardManager *)(*(s32 *)award_manager))->year_ratings;
        ((T *)self)->award_top_three_scorers(date, ((T *)self)->p->f[1], rating_list, *(s32 *)FRANCE, -1, -1, -1, -1, 0, -1);
        ((T *)self)->award_top_three_scorers(date, ((T *)self)->p->f[2], rating_list, -1, *(s32 *)FRANCE, *(s32 *)FRANCE, -1, -1, 0, -1);
        ((T *)self)->award_top_three_scorers(date, ((T *)self)->p->f[4], rating_list, -1, *(s32 *)FRANCE, -1, -1, -1, 3, -1);
        ((T *)self)->award_top_three_scorers(date, ((T *)self)->p->f[5], rating_list, -1, *(s32 *)FRANCE, -1, -1, -1, 4, -1);
    }
    *(Words2 *)local_dt = *(Words2 *)&Date(6, 5, year_of((Date *)date), -1);
    if (*(Date *)local_dt == *(Date *)date) {
        ((T *)self)->award_top_three_managers(date, ((T *)self)->p->f[0], *(s32 *)FRENCH_FIRST_DIVISION);
        ((T *)self)->award_best_competition_players(*(s32 *)FRENCH_FIRST_DIVISION, date, ((T *)self)->p->f[3], 23, 0, 17, -1, -1, -1, -1);
        ((T *)self)->award_best_competition_players(*(s32 *)FRENCH_FIRST_DIVISION, date, ((T *)self)->p->f[7], -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->award_best_competition_players(*(s32 *)FRENCH_FIRST_DIVISION, date, ((T *)self)->p->f[9], -1, 1, 17, -1, -1, -1, -1);
        ((T *)self)->award_best_competition_players(*(s32 *)FRENCH_FIRST_DIVISION, date, ((T *)self)->p->f[8], -1, 126, 2, -1, -1, -1, -1);
        ((T *)self)->award_best_competition_players(*(s32 *)FRENCH_SECOND_DIVISION, date, ((T *)self)->p->f[11], -1, 0, 17, -1, -1, -1, -1);
        ((T *)self)->award_best_competition_players(*(s32 *)FRENCH_SECOND_DIVISION, date, ((T *)self)->p->f[13], -1, 1, 17, -1, -1, -1, -1);
        ((T *)self)->award_best_competition_players(*(s32 *)FRENCH_SECOND_DIVISION, date, ((T *)self)->p->f[12], -1, 126, 2, -1, -1, -1, -1);
    }
    return ((T *)self)->update_month_ratings(date);
}

// fn_0079e560 exact
void ArgentinaRules::record_award_winner_old_international_awards(TeamAward *award)
{
    Preferences *windows;
    windows = (Preferences *)this->windows;
    if ((s32)award == (s32)windows->disliked_clubs[2] || (s32)award == (s32)windows->disliked_staff[0]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_0079e580 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_international_awards_2();  // fn_0079e5f0
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct OldInternationalAwardsObject : NationAwardsObject {  // fn_0079e580
    OldInternationalAwardsObject(u32);
    virtual void give_old_ireland_awards_on_date();  // fn_0079e890
    virtual void add_match_ratings();  // fn_007683a0
    virtual void do_nothing();  // fn_005a53c0
    virtual void ignore_value();  // fn_00583470
};
#pragma pack(pop)

OldInternationalAwardsObject::OldInternationalAwardsObject(u32 stream)
    : NationAwardsObject()
{
    u32 self = (u32)this;
    *(u32 *)(self + 0xe) = 0;
    *(u32 *)(self + 0x13) = 1;
    *(u8 *)(self + 0x12) = 4;
    if (!stream || !((NationAwards *)self)->load_from_file((char *)stream)) {
        ((OldInternationalAwards *)self)->create_international_awards((char *)stream);
    }
}

// fn_0079e5f0 exact
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80

MonthAward *OldInternationalAwards::create_international_awards(char *save_file)
{
    u8 frame[4];
    u8 text[16];
    MonthAward *result;
    s32 owner = this->field_13;
    s32 award_count = 0;
    this->field_8 = 5;
    s32 *award_list = (s32 *)allocate(20);
    this->awards = award_list;
    if (award_list == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(international_awards_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 98);
            result = (MonthAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s8 *)text = 5;
        *(s32 *)&text[1] = -1;
        *(s32 *)&text[5] = -1;
        *(s32 *)&text[9] = -1;
        *(s8 *)&text[13] = 10;
        this->awards[0] = (s32)new YearlyAwardObject(owner, award_count++, FIFA_WORLD_PLAYER_OF_THE_YEAR, 0x2328, 0x1f40, -1, 1, (u32)text, 0, (s32)save_file, 1);
        this->awards[1] = (s32)new YearlyAwardObject(owner, award_count++, WORLD_FOOTBALLER_OF_THE_YEAR, 0x2328, 0x1f40, -1, 1, 0, 0, (s32)save_file, 1);
        this->awards[2] = (s32)new YearlyAwardObject(owner, award_count++, AFRICAN_FOOTBALLER_OF_THE_YEAR, 0x1b58, 0x1482, -1, 1, 0, 0, (s32)save_file, 1);
        this->awards[3] = (s32)new YearlyAwardObject(owner, award_count++, EUROPEAN_FOOTBALLER_OF_THE_YEAR, 0x2328, 0x1f40, -1, 1, 0, 0, (s32)save_file, 1);
        result = (MonthAward *)new YearlyAwardObject(owner, award_count, SOUTH_AMERICAN_FOOTBALLER_OF_THE_YEAR, 0x1b58, 0x1770, -1, 1, 0, 0, (s32)save_file, 1);
        this->awards[4] = (s32)result;
    }
    return result;
}
