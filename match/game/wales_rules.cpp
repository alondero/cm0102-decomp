// wales_rules.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0090ef10 exact
struct Words2 {
    u32 at[2];
};
namespace here {
    s8 fn_00669340(s32);
}

void NationAwards::update_wales_awards(Date *date)
{
    char text[8];
    char unused[8];
    *(Words2 *)text = *(Words2 *)&Date(11, 4, year_of(date), -1);
    if (*(Date *)text == *date) {
        award_best_competition_players(WELSH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 4), -1, 0, 17, -1, -1, -1, -1);
        award_best_competition_players(WELSH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 12), -1, 0, 2, -1, -1, -1, -1);
        award_best_competition_players(WELSH_PREMIER_DIVISION, date, (Club *)*(s32 *)(this->awards + 8), 21, 0, 17, -1, -1, -1, -1);
        award_top_three_managers(date, (MonthAward *)*(s32 *)(this->awards + 16), WELSH_PREMIER_DIVISION);
    }
    s16 day = (*date).day;
    if (day == nation_award_days[here::fn_00669340((s32)this->nation)].field_0) {
        ((MonthAward *)*(s32 *)(this->awards + 20))->start_new_year(date->year);
    }
    update_month_ratings(date);
}

// fn_0090f020 exact
void WalesRules::give_welsh_monthly_award()
{
    Person *winner = (Person *)staff_records->find_manager_of_month(WELSH_PREMIER_DIVISION);
    if (winner != 0) {
        ((MonthAward *)*(s32 *)(this->field_4 + 20))->record_winner(winner->id, winner->club->id, staff_records->field_14, staff_records->field_16);
    }
}

// fn_0090f060 exact
void ArgentinaRules::award_team_prize(TeamAward *club)
{
    if ((s32)club == this->windows[0]) {
        pick_team_of_week(club->division->id, club);
    }
}

// fn_0090f080 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_008e84a0_008e8540 { virtual void fn_00583470(); fn_008e84a0_008e8540(u32, s32, s32, u32, u32); ~fn_008e84a0_008e8540(); };
#pragma pack(push, 1)
struct fn_0090f080 : fn_008e84a0_008e8540 { fn_0090f080(u32, u32, u32, u32, u32); virtual void fn_00583470_1(); virtual void fn_00583470_2(); virtual void fn_008e8800(); virtual void fn_008e8560(); virtual void fn_0040a5f0(); virtual void fn_0066e770(); virtual void fn_0063c330(); virtual void fn_00793900(); virtual void fn_0040a610(); virtual void fn_0090f1a0(); virtual void fn_008e9080(); virtual void fn_008e91b0(); };
#pragma pack(pop)

fn_0090f080::fn_0090f080(u32 a, u32 b, u32 c, u32 d, u32 e)
    : fn_008e84a0_008e8540(a, (s32)b, (s32)c, d, e)
{
    u32 self = (u32)this;
    char work__104[256];
    char work__4[256];
    u8 *allocation;
    *(u8 *)(self + 8u) = 1;
    allocation = (u8 *)allocate(12);
    *(u32 *)(self + 4u) = (u32)allocation;
    if (allocation == 0) {
        split_path(g_00ad4404, 0, 0, (char *)&work__104, (char *)&work__4);
        print_to_text(message_text, error_format, version_text(), (u8 *)&work__104, (u8 *)&work__4, 0x4eu);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        *allocation = 0x1a;
        allocation[1] = 0;
        allocation[2] = 0;
        allocation[3] = 7;
        allocation[4] = 4;
        allocation[5] = 1;
        allocation = (u8 *)(*(u32 *)(self + 4u) + 6u);
        *allocation = 0x1a;
        allocation[1] = 0;
        allocation[2] = 0xff;
        allocation[3] = 0x14;
        allocation[4] = 2;
        allocation[5] = 0;
    }
}
