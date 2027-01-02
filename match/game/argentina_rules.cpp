// argentina_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0040a550 exact
void NationAwards::run_daily_awards(Date *date)
{
    update_month_ratings(date);
}

// fn_0040a560 exact
void ArgentinaRules::present_if_own_award(TeamAward *award)
{
    TeamAward **own_awards;
    own_awards = (TeamAward **)this->windows;
    if (award == *own_awards || award == own_awards[1]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_0040a580 exact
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
    virtual void reset_counts_on_window();  // fn_0040a710
    TransferRulesObject(u32, s32, s32, u32, u32);
    ~TransferRulesObject();
};
#pragma pack(push, 1)
struct ArgentinaTransferRulesObject : TransferRulesObject {  // fn_0040a580
    ArgentinaTransferRulesObject(u32, s32, s32, u32, u32);
    virtual void count_club_transfer();  // fn_0040a810
    virtual void ignore_value();  // fn_00583470
    virtual void check_loan_allowed();  // fn_0040a900
    virtual void check_transfer_allowed();  // fn_0040a860
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void get_signing_block_reason();  // fn_008e8a60
    virtual void clear_info_block();  // fn_0040aa10
    virtual void get_slot8_value();  // fn_0040a600
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_loan_period();  // fn_008e8bd0
    virtual void post_deadline_news();  // fn_008e9080
    virtual void describe_award_news();  // fn_0040aa30
};
#pragma pack(pop)

ArgentinaTransferRulesObject::ArgentinaTransferRulesObject(u32 value, s32 value_2, s32 value_3, u32 value_4, u32 value_5)
    : TransferRulesObject(value, value_2, value_3, value_4, value_5)
{
    u32 self = (u32)this;
    ((ArgentinaRules *)self)->create_transfer_windows();
    *(u8 *)(self + 0x13u) = 0x14;
}

// fn_0040a5f0 exact
s32 ArgentinaRules::get_slot5_value(s32 first, s32 second, s32 third)
{
    return 1;
}

// fn_0040a600 exact
s32 ArgentinaRules::get_slot8_value(s32 first, s32 second, s32 third, s32 fourth)
{
    return 1;
}

// fn_0040a610 exact
s32 ArgentinaRules::get_slot9_value(s32 first, s32 second, s32 third, s32 fourth, s32 fifth)
{
    return 1;
}

// fn_0040a620 exact
struct E { s8 a, b, c, d, e, f; void set(s8 x0, s8 x1, s8 x2, s8 x3, s8 x4, s8 x5) { a = x0; b = x1; c = x2; d = x3; e = x4; f = x5; } };

void ArgentinaRules::create_transfer_windows()
{
    char unused[256];
    char unused_2[256];
    this->field_8 = 2;
    s32 *windows = (s32 *)allocate(24);
    this->windows = windows;
    if (windows == 0) {
        REPORT_ERROR(argentina_rules_source, 80);
        return;
    }
    ((E *)this->windows)[0].set(1, 0, 0, 24, 6, 1);
    ((E *)this->windows)[1].set(1, 0, 3, 6, 7, 0);
    ((E *)this->windows)[2].set(1, 1, 0, 14, 11, 1);
    ((E *)this->windows)[3].set(1, 1, 3, 4, 2, 0);
}

// fn_0040a710 exact
struct T {
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};
struct Words2 {
    u32 at[2];
};

void ArgentinaRules::reset_counts_on_window(s32 date)
{
    s32 window_date;
    Club *club;
    s16 early_1 = *(s16 *)(date + 2);
    s32 *windows = this->windows;
    ;
    *(Words2 *)&window_date = *(Words2 *)&((T *)&((ArgentinaRules *)(windows + 3))->get_date_in_year(early_1))->subtract_days_from_date(1);
    if (*(s16 *)((u8 *)&window_date + 2) == *(s16 *)(date + 2) && (s16)window_date == *(s16 *)date) {
        club = clubs;
        for (s32 index = 0; index < club_count; index = index + 1, club = club + 1) {
            if (club->nation == this->field_a) {
                *(s8 *)(club->id * 16 + (s32)all_transfers->club_transfer_table) = 0;
            }
        }
    }
}

// fn_0040a7d0 exact alone
#include "match.h"
#include "classes.h"

struct T {
    s8 b0, b1, wd, day, month;
    Date get_date_in_year(s16);  // fn_0040a7d0
};

Date T::get_date_in_year(s16 year)
{
    return Date(day, month, year, wd);
}

// fn_0040a810 exact
void ArgentinaRules::count_club_transfer(ClubTransferEntry *transfer)
{
    Club *club;
    club = &clubs[transfer->club_id];
    if (club->nation == this->field_a) {
        *(s8 *)(club->id * 16 + (s32)all_transfers->club_transfer_table) += 1;
    }
}

// fn_0040a860 exact
s32 ItalyRules::check_transfer_allowed(Club *club, Person *person, Club *other_club, Date *date, s32 reason)
{
    s32 window_info = 0;
    if (is_window_open(date, (u32)&window_info) != 0) {
        if (*(s8 *)(window_info + 1) != 1 || *(s8 *)(club->id * 16 + (s32)all_transfers->club_transfer_table) < 2) {
            return can_register_signing(club, person, other_club, date, reason);
        }
        if (reason != 0) {
            *(s16 *)reason = 14;
            return 0;
        }
    } else {
        if (reason != 0) {
            *(s16 *)reason = 9;
        }
    }
    return 0;
}
