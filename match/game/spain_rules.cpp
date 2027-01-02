// spain_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008592c0 exact alone
#include "match.h"
#include "records.h"
struct Words2 { u32 at[2]; };
#include "classes.h"

extern "C" u8 SPANISH_FIRST_DIVISION[];
extern "C" u8 SPANISH_SECOND_DIVISION[];
struct D8 { s16 day, year; s32 leap; };
struct P4 { s32 f[32]; s32 *q() { return f; } };
inline int same(const D8 &t, const D8 *o) { D8 d; d = t; return d.year == o->year && d.day == o->day; }
inline int same2(const Date &t, const D8 *o) { D8 d; d = *(const D8 *)&t; return d.year == o->year && d.day == o->day; }
struct T {
    s32 pad0; P4 *p;
    void put(s32 a, s32 i, s32 g) { award_top_three_managers(a, p->f[i], g); }
    s32 set_date(s16, s8, s16, s32);  // fn_00549f70
    void update_month_ratings(s32);  // fn_00768310
    void award_top_three_managers(s32, s32, s32);  // fn_00768940
    void award_best_competition_players(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00768cf0
    void run_awards_day(s32);  // fn_008592c0
};

void T::run_awards_day(s32 date)
{
    u8 local_dt[8];
    NationAwards *self = (NationAwards *)((s32)this);
    u8 unused[8];
    *(Words2 *)local_dt = *(Words2 *)&Date(16, 5, year_of((Date *)date), -1);
    if (*(Date *)local_dt == *(Date *)date) {
        ((T *)(s32)self)->award_top_three_managers(date, *(s32 *)(s32)self->awards, *(s32 *)SPANISH_FIRST_DIVISION);
        ((T *)(s32)self)->award_best_competition_players(*(s32 *)SPANISH_FIRST_DIVISION, date, *(s32 *)((s32)self->awards + 12), -1, 0, 2, -1, -1, -1, -1);
        ((T *)(s32)self)->award_best_competition_players(*(s32 *)SPANISH_SECOND_DIVISION, date, *(s32 *)((s32)self->awards + 24), -1, 0, 2, -1, -1, -1, -1);
        ((T *)(s32)self)->award_best_competition_players(*(s32 *)SPANISH_FIRST_DIVISION, date, *(s32 *)((s32)self->awards + 16), -1, 1, 18, -1, -1, -1, -1);
        ((T *)(s32)self)->award_best_competition_players(*(s32 *)SPANISH_SECOND_DIVISION, date, *(s32 *)((s32)self->awards + 28), -1, 1, 18, -1, -1, -1, -1);
        ((T *)(s32)self)->award_best_competition_players(*(s32 *)SPANISH_FIRST_DIVISION, date, *(s32 *)((s32)self->awards + 4), -1, 0, 17, -1, -1, -1, -1);
    }
    ((T *)(s32)self)->update_month_ratings(date);
}

// fn_008593e0 exact
void ArgentinaRules::award_team_if_listed_spain_rules(TeamAward *award)
{
    s32 *list;
    list = this->windows;
    if ((s32)award == list[2] || (s32)award == list[5]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_00859400 exact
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
struct SpainTransferRulesObject : TransferRulesObject {  // fn_00859400
    SpainTransferRulesObject(u32, s32, s32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void check_transfer_completion();  // fn_00859850
    virtual void check_signing_allowed();  // fn_00859780
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void allows_nationality_move();  // fn_008595e0
    virtual void get_substitute_limits();  // fn_00859570
    virtual void check_loan_allowed_spain_rules();  // fn_00859630
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_loan_period();  // fn_008e8bd0
    virtual void post_deadline_news();  // fn_008e9080
    virtual void compose_deadline_news();  // fn_008e91b0
};
#pragma pack(pop)

SpainTransferRulesObject::SpainTransferRulesObject(u32 first, s32 second, s32 third, u32 fourth, u32 fifth)
    : TransferRulesObject(first, second, third, fourth, fifth)
{
    u32 self = (u32)this;
    ((SpainRules *)self)->set_registration_windows();
    *(u8 *)(self + 0x14u) = 6;
}

// fn_00859470 plays
void SpainRules::set_registration_windows()
{
    char unused[512];
    s8 *fourth;
    s8 *third;
    s8 *second;
    s8 *windows;
    this->field_8 = 2;
    windows = (s8 *)allocate(24);
    this->registration_windows = (s32)windows;
    if (windows == 0) {
        REPORT_ERROR(spain_rules_source, 84);
        return;
    }
    *windows = 22;
    windows[1] = 0;
    windows[2] = 3;
    windows[3] = 17;
    windows[4] = 5;
    windows[5] = 1;
    second = (s8 *)(this->registration_windows + 6);
    *second = 22;
    second[1] = 0;
    second[2] = 4;
    second[3] = 20;
    second[4] = 7;
    second[5] = 0;
    s32 windows_address = this->registration_windows;
    *(s8 *)(windows_address + 12) = 22;
    third = (s8 *)(windows_address + 12);
    third[1] = 1;
    third[2] = -1;
    third[3] = 15;
    third[4] = 11;
    third[5] = 1;
    fourth = (s8 *)(this->registration_windows + 18);
    fourth[4] = 0;
    fourth[5] = 0;
    *fourth = 22;
    fourth[1] = 1;
    fourth[2] = -1;
    fourth[3] = 31;
}

// fn_00859570 exact
extern "C" s32 *memset(s32 *, s32, u32);

void SpainRules::get_substitute_limits(s32 competition, SquadLimits *limits)
{
    memset((s32 *)limits, -1, 42);
    s32 competition_id = *(s32 *)competition;
    if (competition_id != SPANISH_FIRST_DIVISION && competition_id != SPANISH_CUP) {
        s16 year = *(s16 *)(competition + 44);
        if (year == 2000) {
            limits->max_non_eu_players = 4;
            return;
        }
        if (year != 2001 && year != 2002) {
            limits->max_non_eu_players = 2;
            return;
        }
    } else {
        if (*(s16 *)(competition + 44) == 2000) {
            limits->max_non_eu_players = 4;
            return;
        }
    }
    limits->max_non_eu_players = 3;
}

// fn_008595e0 exact
s8 BrazilRules::allows_nationality_move(Person *person, Preferences *preferences_2)
{
    Club *club;
    club = preferences_2->disliked_clubs[1];
    if (club != 0 && club->id != RESERVE && friendly_manager->is_any_friendly_competition((Competition *)club) == 0) {
        return get_signing_block_reason(person, (MatchFixture *)preferences_2);
    }
    return 0;
}

// fn_00859630 exact
s32 ItalyRules::check_loan_allowed_spain_rules(Club *club, Person *person, char *message, s32 reason)
{
    char out[100];
    if (is_window_open(&game_date, 0) == 0) {
        if (message != 0) {
            get_nation_adjective(this->nation, out, 100, 2);
            format_text(message, loan_window_format, 100, 100, out);
        }
        if (reason != 0) {
            *(s16 *)reason = 9;
        }
        return 0;
    }
    if (club_of(person) != 0) {
        s32 person_club = (s32)club_of(person);
        if ((s32)club->division == *(s32 *)(person_club + 87) && player_stats->get_weighted_stat(person->player, 2, 1, 6.5f) > 5.0f) {
            if (message != 0) {
                format_text(message, check_loan_allowed_spain_rules_text_1, this->nation->name_gender, this->nation->name_gender, this->nation->name);
            }
            if (reason != 0) {
                *(s16 *)reason = 31;
            }
            return 0;
        }
    }
    return 1;
}

// fn_00859780 plays
s32 ItalyRules::check_signing_allowed(Club *club, Person *person, Club *from_club, Date *date, s32 reason)
{
    Competition *division;
    s32 open_window_address = 0;
    if (is_window_open(date, (u32)&open_window_address) != 0) {
        division = club->division;
        s32 is_top_division = 1;
        if (division != 0) {
            s32 division_id = division->id;
            is_top_division = 1;
            if (division_id != SPANISH_FIRST_DIVISION) {
                is_top_division = 1;
                if (division_id != SPANISH_SECOND_DIVISION) {
                    is_top_division = 0;
                }
            }
        }
        if (person != 0 && is_foreign_player(person, club->nation, 1) != 0 && is_eu_person(person, 0) == 0 && is_top_division != 0) {
            if (reason != 0) {
                *(s16 *)reason = 21;
                return 0;
            }
        } else {
            return can_register_signing(club, person, from_club, date, reason);
        }
    } else if (reason != 0) {
        *(s16 *)reason = 9;
    }
    return 0;
}
