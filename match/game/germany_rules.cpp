// germany_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005dfd70 exact
struct T {
    void award_season_best(s32, s32, s32, s32, s32, s32, s8, s16, s32);  // fn_00769380
};
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 find_nation_slot_key_nation(s32);  // fn_00669340
}

void NationAwards::give_awards_on_date_germany_rules(Date *date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(6, 5, year_of(date), -1);
    if (*(Date *)text == *date) {
        this->award_season_best(date, (Club *)*(s32 *)this->awards, GERMANY, GERMANY, -1, -1, -1, 1, 17);
        this->award_season_best(date, (Club *)*(s32 *)(this->awards + 4), GERMANY, GERMANY, -1, -1, -1, 2, 17);
        this->award_season_best(date, (Club *)*(s32 *)(this->awards + 8), GERMANY, GERMANY, -1, -1, -1, 4, 17);
        this->award_season_best(date, (Club *)*(s32 *)(this->awards + 12), GERMANY, GERMANY, -1, -1, -1, 16, 17);
        this->award_season_best(date, (Club *)*(s32 *)(this->awards + 16), GERMANY, GERMANY, -1, -1, -1, 64, 17);
        award_best_competition_players(GERMAN_FIRST_DIVISION, date, (Club *)*(s32 *)(this->awards + 36), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(GERMAN_SECOND_DIVISION, date, (Club *)*(s32 *)(this->awards + 52), -1, 0, 2, -1, -1, -1, -1);
        ((T *)this)->award_season_best((s32)date, *(s32 *)(this->awards + 20), GERMANY, GERMANY, -1, -1, -1, -1, 17);
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 32), GERMAN_FIRST_DIVISION);
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 48), GERMAN_SECOND_DIVISION);
    }
    s16 day = (*date).day;
    if (day == nation_award_days[here::find_nation_slot_key_nation((s32)this->nation)].award_day) {
        ((MonthAward *)*(s32 *)(this->awards + 28))->start_new_year(date->year);
        ((MonthAward *)*(s32 *)(this->awards + 44))->start_new_year(date->year);
    }
    update_month_ratings(date);
}

// fn_005dff40 exact
struct T {
    s32 pick_month_winner(s32, s32);  // fn_00767150
};

s32 GermanyRules::refresh_monthly_awards()
{
    ((MonthAward *)this->transfer_windows[7])->pick_month_winner(this->nation, -1);
    return ((T *)this->transfer_windows[11])->pick_month_winner((s32)this->nation, 20);
}

// fn_005dff70 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 saved_object;
    A1 seh;
};
struct TransferRulesObject {  // fn_008e84a0_008e8540
    virtual void ignore_value();  // fn_00583470
    TransferRulesObject(u32, s32, s32, u32, u32);
    ~TransferRulesObject();
};
#pragma pack(push, 1)
struct GermanyTransferRulesObject : TransferRulesObject {  // fn_005dff70
    GermanyTransferRulesObject(u32, s32, s32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void check_deal_allowed();  // fn_00424eb0
    virtual void check_transfer_allowed_germany_rules();  // fn_005e00e0
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void get_signing_block_reason();  // fn_008e8a60
    virtual void set_squad_limits();  // fn_005e02d0
    virtual void get_slot8_value();  // fn_0040a600
    virtual void describe_loan_restriction();  // fn_005e0210
    virtual void get_release_date();  // fn_0090f1a0
    virtual void post_window_news();  // fn_005e0310
    virtual void describe_transfer_rule_news();  // fn_005e0420
};
#pragma pack(pop)

GermanyTransferRulesObject::GermanyTransferRulesObject(u32 value, s32 value_2, s32 value_3, u32 value_4, u32 value_5)
    : TransferRulesObject(value, value_2, value_3, value_4, value_5)
{
    GermanyRules *self = (GermanyRules *)this;
    self->set_transfer_windows();
}

// fn_005dffe0 exact
struct Rec6 { s8 a, b, c, d, e, f; };
inline void set_rec(Rec6 *r, s8 a, s8 b, s8 c, s8 d, s8 e, s8 f) { r->a = a; r->b = b; r->c = c; r->d = d; r->e = e; r->f = f; }

s32 GermanyRules::set_transfer_windows()
{
    char unused[256];
    char unused_2[256];
    s32 result;
    this->field_8 = 2;
    s32 *windows = (s32 *)allocate(24);
    this->transfer_windows = windows;
    if (windows == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(germany_rules_set_transfer_windows_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 77);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    set_rec((Rec6 *)windows, 10, 0, -1, 1, 6, 1);
    set_rec((Rec6 *)this->transfer_windows + 1, 10, 0, -1, 15, 7, 0);
    set_rec((Rec6 *)this->transfer_windows + 2, 10, 1, -1, 1, 6, 1);
    Rec6 *r = (Rec6 *)this->transfer_windows + 3;
    r->e = 0; r->f = 0; r->a = 10; r->b = 1; r->c = -1; r->d = 15;
    s32 window_record = (s32)r;
    return window_record;
}

// fn_005e00e0 exact
s32 ItalyRules::check_transfer_allowed_germany_rules(Club *club, Person *person, Club *other_club, Date *date, s32 reason_out)
{
    s32 window_reason;
    Competition *division;
    Competition *division_2;
    s32 division_id;
    Competition *division_3;
    window_reason = 0;
    if (is_window_open(date, (u32)&window_reason) != 0) {
        if (is_date_in_window(date, this->transfer_windows) != 0) {
            return can_register_signing(club, person, other_club, date, reason_out);
        }
        if (is_date_in_window(date, (TransferWindow *)((s32)this->transfer_windows + 12)) != 0) {
            if (club != 0 && club->nation == this->nation) {
                division_3 = club->division;
                if (division_3 != 0) {
                    division_id = division_3->id;
                    if (division_id != GERMAN_FIRST_DIVISION && division_id != GERMAN_SECOND_DIVISION) {
                        if (reason_out != 0) {
                            *(s16 *)reason_out = 9;
                        }
                        return 0;
                    }
                }
            }
            if (other_club != 0 && other_club->nation == club->nation) {
                division = club->division;
                if (division != 0) {
                    division_2 = other_club->division;
                    if (division_2 == 0 || division_2->reputation < division->reputation) {
                        if (reason_out != 0) {
                            *(s16 *)reason_out = 9;
                        }
                        return 0;
                    }
                }
            }
            return can_register_signing(club, person, other_club, date, reason_out);
        }
    }
    if (reason_out != 0) {
        *(s16 *)reason_out = 9;
    }
    return 0;
}

// fn_005e0210 plays
s32 GermanyRules::describe_loan_restriction(Club *club, Person *person, char *out, s32 unused_value, s32 is_allowed)
{
    char out_2[100];
    if (is_allowed == 0) {
        s32 germany_id = GERMANY;
        Club *person_club = person->club;
        if (person_club != 0) {
            Nation *person_nation = person_club->nation;
            if (person_nation != 0 && person_nation->id != germany_id) {
                return 1;
            }
        }
        if (out != 0) {
            get_nation_adjective(&nations[germany_id], out_2, 100, 2);
            if (club == person->club) {
                format_text(out, loan_restriction_text_1, 100, 100, out_2);
                return 0;
            }
            format_text(out, loan_restriction_text_2, 100, 100, out_2);
        }
        return 0;
    }
    return 1;
}

// fn_005e02d0 exact
extern "C" s32 *memset(s32 *, s32, u32);

void GermanyRules::set_squad_limits(Competition *competition, SquadLimits *limits)
{
    memset((s32 *)limits, -1, 42);
    if (competition != 0 && competition->id == GERMAN_CUP) {
        limits->max_non_eu_players = 3;
        return;
    }
    limits->max_non_eu_players = 5;
}

// fn_005e0310 exact
void GermanyRules::post_window_news(TransferWindow *window, s8 kind, s32 year)
{
    if (window->window_number == 0 || kind != 3) {
        Date date = ((ArgentinaRules *)window)->get_date_in_year(year);
        Message message(4018, 0);
        ((NewsObject *)&message)->set_value(0, this->field_9);
        ((NewsObject *)&message)->set_value(1, kind);
        ((NewsObject *)&message)->set_value(2, window->window_number);
        ((NewsObject *)&message)->set_value(3, date.day);
        ((NewsObject *)&message)->set_value(4, (u16)*(s32 *)&date.year);
        ((NewsObject *)&message)->set_value(5, GERMANY);
        news_manager->send_to_nation_clubs((char *)&message, this->nation);
    }
}
