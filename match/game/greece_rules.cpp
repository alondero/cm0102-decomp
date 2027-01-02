// greece_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005ecd30 exact
struct Words2 {
    u32 at[2];
};
struct D4 { s16 day, year; };
inline s32 same(const D4 &a, const D4 &b) { return a.year == b.year && a.day == b.day; }
inline s32 same(D4 *a, D4 *b) { return a->year == b->year && a->day == b->day; }

void NationAwards::give_awards_on_date_greece_rules(s32 date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(30, 4, year_of((Date *)date), -1);
    if (same(*(D4 *)text, *(D4 *)date)) {
        award_top_three_scorers((Date *)date, (Club *)*(s32 *)this->awards, (YearRatings *)award_manager->recent_ratings, GREECE, -1, -1, -1, -1, 0, -1);
        award_season_best((Date *)date, (Club *)*(s32 *)(this->awards + 4), GREECE, -1, GREECE, -1, -1, 0, 17);
        award_best_competition_players(GREEK_PREMIER_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 12), -1, 0, 17, -1, -1, -1, -1);
        award_top_three_managers((Date *)date, (MonthAward *)*(s32 *)(this->awards + 16), GREEK_PREMIER_DIVISION);
        award_best_competition_players(GREEK_PREMIER_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 20), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(GREEK_SECOND_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 28), -1, 0, 17, -1, -1, -1, -1);
        award_top_three_managers((Date *)date, (MonthAward *)*(s32 *)(this->awards + 32), GREEK_SECOND_DIVISION);
        award_best_competition_players(GREEK_SECOND_DIVISION, (Date *)date, (Club *)*(s32 *)(this->awards + 36), -1, 0, 2, -1, -1, -1, -1);
    }
    update_month_ratings((Date *)date);
}

// fn_005ece90 exact
void ArgentinaRules::award_team_if_listed_greece_rules(TeamAward *award)
{
    s32 *list;
    list = this->windows;
    if ((s32)award == list[2] || (s32)award == list[6]) {
        pick_team_of_week(award->division->id, award);
    }
}

// fn_005eceb0 exact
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
struct GreeceTransferRulesObject : TransferRulesObject {  // fn_005eceb0
    GreeceTransferRulesObject(u32, s32, s32, u32, u32);
    virtual void ignore_value_1();  // fn_00583470_1
    virtual void ignore_value_2();  // fn_00583470_2
    virtual void can_complete_offer();  // fn_008e8800
    virtual void can_register_signing();  // fn_008e8560
    virtual void get_slot5_value();  // fn_0040a5f0
    virtual void is_cup_tied_korea_rules();  // fn_0066e770
    virtual void set_squad_limits();  // fn_005ed020
    virtual void return_true_2();  // fn_005ed060
    virtual void get_slot9_value();  // fn_0040a610
    virtual void get_release_date();  // fn_0090f1a0
    virtual void post_deadline_news();  // fn_008e9080
    virtual void compose_deadline_news();  // fn_008e91b0
};
#pragma pack(pop)

GreeceTransferRulesObject::GreeceTransferRulesObject(u32 value, s32 value_2, s32 value_3, u32 value_4, u32 value_5)
    : TransferRulesObject(value, value_2, value_3, value_4, value_5)
{
    u32 self = (u32)this;
    ((GreeceRules *)self)->set_transfer_windows();
    *(u8 *)(self + 0x14u) = 6;
}

// fn_005ecf20 exact
void GreeceRules::set_transfer_windows()
{
    u8 *self = (u8 *)this;
    char local_area[512];
    u8 *allocation;
    u8 *row;
    *(self + 8) = 2;
    allocation = (u8 *)allocate(0x18u);
    *(u32 *)(self + 4) = (u32)allocation;
    if (allocation == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(greece_rules_set_transfer_windows_text_1, (char *)0u, (char *)0u, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x51u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    *allocation = 0x0b;
    allocation[1] = 0;
    allocation[2] = 0;
    allocation[3] = 0x16;
    allocation[4] = 4;
    allocation[5] = 1;
    row = (u8 *)*(u32 *)(self + 4);
    row += 6;
    *row = 0x0b;
    row[1] = 0;
    row[2] = 6;
    row[3] = 0x1d;
    row[4] = 7;
    row[5] = 0;
    TransferWindowDate *row_2 = (TransferWindowDate *)*(u32 *)(self + 4);
    row_2 += 2;
    row_2->nation_slot = 0x0b;
    row_2->window_number = 1;
    row_2->weekday = -1;
    row_2->day = 1;
    row_2->month = 0;
    row_2->is_opening_date = 1;
    TransferWindowDate *row_3 = (TransferWindowDate *)*(u32 *)(self + 4);
    row_3 += 3;
    row_3->month = 0;
    row_3->is_opening_date = 0;
    row_3->nation_slot = 0x0b;
    row_3->window_number = 1;
    row_3->weekday = -1;
    row_3->day = 0x14;
}

// fn_005ed020 exact
extern "C" s32 *memset(s32 *, s32, u32);

void GreeceRules::set_squad_limits(Competition *competition, SquadLimits *limits)
{
    memset((s32 *)limits, -1, 42);
    if (competition != 0 && competition->id == GREEK_PREMIER_DIVISION) {
        limits->max_non_eu_players = 5;
        return;
    }
    limits->max_non_eu_players = 4;
}

// fn_005ed060 exact
s32 GreeceRules::return_true_2(s32 first, s32 second, s32 third, s32 fourth)
{
    return 1;
}

// fn_005ed070 exact alone
#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 page_displays[];
extern "C" u8 current_page[];
s32 get_text_width(s32, s32);  // fn_005e5ad0
extern "C" s32 find_character_in_text(s32, s32);  // fn_00946540
struct T {
    void set_text(s32);  // fn_004ae660
    void add_replacement(s32, s32, s32);  // fn_004ae8a0
    void draw_wrapped_text(s32, s32, s32, s32, s32, s16, s32, s32);  // fn_004aeaf0
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};

#define NEXT(p) (*(s32 *)((p += 4) - 4))
u32 draw_formatted_cell(s32 left, s32 top, s32 right, s32 bottom, s32 colour, s32 style, s32 window_colour, s32 font, s32 text_colour, s32 value, s32 first_arg)  // fn_005ed070
{
    s32 text_row;
    Text text(0);
    s32 result = ((T *)*(s32 *)((u32)page_displays + *(s16 *)current_page * 768))->create_area(left, top, right, bottom, 1, 0, window_colour, 0, colour, style, -1);
    if (value == 0) {
        return 1;
    }
    ((T *)(u32)(u8 *)&text)->set_text(value);
    s8 *ap = (s8 *)&first_arg + 4;
    for (s32 i = first_arg; i != 0; i = NEXT(ap)) {
        s32 x = NEXT(ap);
        s32 y = NEXT(ap);
        ((T *)(u32)(u8 *)&text)->add_replacement(i, x, y);
    }
    if (get_text_width(font, value) <= right - left - 9 && find_character_in_text(value, 10) == 0) {
        text_row = (window_colour - 1) / 2;
        ((T *)(u32)(u8 *)&text)->draw_wrapped_text(result, left + 5, right - 5, (u32)&text_row, font, text_colour, 1, 0);
    } else {
        text_row = 0;
        ((T *)(u32)(u8 *)&text)->draw_wrapped_text(result, left + 5, right - 5, (u32)&text_row, font, text_colour, 0, window_colour);
    }
    return 1;
}
