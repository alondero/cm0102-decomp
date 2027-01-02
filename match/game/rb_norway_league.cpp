// rb_norway_league.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007e12f0 exact
void RbNorwayLeague::get_norway_league_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_norway_league_source, 167);
        return;
    }
    format_text(out, get_norway_league_name_text_1);
}

// fn_007e1390 exact
s32 RbNorwayLeague::is_norway_league_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    u8 yellows = *(u8 *)(record + 4);
    if (yellows != 2 && yellows <= 3) {
        return 0;
    }
    return 1;
}

// fn_007e13d0 exact
NationRuleBook *NationRuleBook::construct_asia_rules_rb_norway_league(u32 input)
{
    NationRuleBook *self = this;
    self->construct_rule_book(input);
    self->book_name = construct_asia_rules_rb_norway_league_text_1;
    self->scope_kind = 2;
    self->rule_book_id = 0x23;
    self->field_6 = 0x0a;
    self->nation_id = 0xffffffffu;
    self->continent_id = OCEANIA;
    *(s8 *)&self->domestic_book_id = -1;
    *(s8 *)&self->second_book_id = -1;
    self->continental_book_id = 0x23;
    self->field_22 = 0;
    return self;
}

// fn_007e1420 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"

extern "C" Date game_date;
struct Row { u8 rest[110]; };
extern "C" Row *persons;
struct T {
    void add_ban(s32, News *);  // fn_00556940
    void send_ban_news(Row *, News *, s32);  // fn_00557280
    u8 *get_player_record(s32, s32);  // fn_007e82e0
    void record_europe_cards(u8 *, s32);  // fn_007e1420
};
extern "C" T *discipline_manager;

void T::record_europe_cards(u8 *card, s32 match)  // fn_007e1420
{
    u8 count = 0;
    s8 reason = -1;
    s8 amount;
    if (card[0x2c] || card[0x2d]) {
        u8 *p = get_player_record(((PlayerCardTally *)card)->person_id, 1);
        if (card[0x2d] == 1) {
            count = 1;
            reason = 2;
            amount = count;
        }
        if (card[0x2c] > 0) {
            p[4]++;
            if (p[4] % 3 == 0) {
                count++;
                reason = 1;
                amount = 3;
            }
        }
        if (count) {
            News news;
            news.count = count;
            news.f2 = -1;
            news.f1 = 0;
            news.date.copy_date(game_date);
            news.reason = reason;
            news.b1 = 0;
            news.amount = amount;
            news.kind = -1;
            news.fd = -1;
            news.fe = 35;
            news.ff = -1;
            news.b2 = !card[0x48];
            discipline_manager->add_ban(((PlayerCardTally *)card)->person_id, &news);
            discipline_manager->send_ban_news(&persons[((PlayerCardTally *)card)->person_id], &news, match);
        }
    }
}
