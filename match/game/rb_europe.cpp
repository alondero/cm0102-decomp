// rb_europe.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007dd450 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"

extern "C" Date game_date;  // g_00ae2c90
struct Row { u8 rest[110]; };
extern "C" Row *persons;  // g_00ae23bc
struct T {
    void add_ban(s32, News *);  // fn_00556940
    void send_ban_news(Row *, News *, s32);  // fn_00557280
    u8 *get_player_record(s32, s32);  // fn_007e82e0
    void fn_007dd450(u8 *, s32);  // record_europe_cards
};
extern "C" T *discipline_manager;  // g_00ae28f0

void T::fn_007dd450(u8 *card, s32 match)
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
            news.date.fn_00417c10(game_date);
            news.reason = reason;
            news.b1 = 0;
            news.amount = amount;
            news.kind = -1;
            news.fd = -1;
            news.fe = 1;
            news.ff = -1;
            news.b2 = !card[0x48];
            discipline_manager->add_ban(((PlayerCardTally *)card)->person_id, &news);
            discipline_manager->send_ban_news(&persons[((PlayerCardTally *)card)->person_id], &news, match);
        }
    }
}

// fn_007dd5a0 exact
void RbEurope::get_europe_rules_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_europe_source, 159);
        return;
    }
    get_continent_adjective(&continents[EUROPE], out, size, form);
}

// fn_007dd660 exact
RbArgentina *RbArgentina::construct_finnish_cup_rules(u32 input)
{
    RbArgentina *self = this;
    self->construct_rule_book(input);
    self->field_0 = construct_finnish_cup_rules_text_1;
    self->field_4 = 1;
    self->field_5 = 0x0b;
    self->field_6 = 7;
    u32 value = FINLAND;
    self->nation_id = value;
    value = EUROPE;
    self->continent_id = value;
    self->field_20 = 0x0b;
    self->field_1f = 0x0a;
    self->field_21 = 1;
    self->field_22 = 0;
    return self;
}

// fn_007dd6b0 exact alone
#include "match.h"
#include "classes.h"

extern "C" Date game_date;  // g_00ae2c90
struct Row { u8 rest[110]; };
extern "C" Row *persons;  // g_00ae23bc
struct Extra_ { u8 bytes[79]; };
struct Today_ : Date { Today_(const Date &d) : Date(d) {} Date fn_0054c5b0(s16 n); Date fn_0054c770(s32 n); };
#pragma pack(push, 1)
struct Head_ { s32 head; Date date; Head_() {} ~Head_() {} };
struct Msg_ {
    Head_ first;
    s8 kind, fd, fe, ff;
    s32 gap;
    Date when;
    u8 gap2[4];
    Extra_ extra;
    u8 rest[0x54 - 4 - 79];
};
struct Own_ { u8 pad[7]; struct Box_ *box; };
#pragma pack(pop)
struct Box_ { void fn_0068d0d0(Msg_ *, s16); };
struct T {
    void add_ban(s32, News *);  // fn_00556940
    void send_ban_news(Row *, News *, s32);  // fn_00557280
    u8 *get_player_record(s32, s32);  // fn_007e82e0
    s32 build_ban_from_card(Msg_ *, u8 *, s32);  // fn_007e8e10
    void fn_007dd6b0(u8 *, Extra_ *);
};
extern "C" T *discipline_manager;  // g_00ae28f0

void T::fn_007dd6b0(u8 *card, Extra_ *match)
{
    u8 count = 0;
    s8 reason = -1;
    s8 amount;
    if (card[0x2c] || card[0x2d]) {
        u8 *p = get_player_record(*(s32 *)card, 1);
        if (card[0x2c] > 0) {
            p[4]++;
            if (p[4] % 3 == 0) {
                count = 1;
                reason = 1;
                amount = 3;
            }
        }
        if (card[0x2d] == 1) {
            Msg_ msg;
            if (build_ban_from_card(&msg, card, 1)) {
                msg.when.fn_00417c10(((Today_ *)&game_date)->fn_0054c770(1));
                msg.kind = -1;
                msg.fd = 11;
                msg.fe = -1;
                msg.ff = -1;
                msg.extra = *match;
                ((Own_ *)this)->box->fn_0068d0d0(&msg, 112);
            }
            count++;
            reason = 2;
            amount = 1;
        }
        if (count) {
            News news;
            news.count = count;
            news.f2 = -1;
            news.f1 = 0;
            news.date.fn_00417c10(game_date);
            news.reason = reason;
            news.b1 = 0;
            news.amount = amount;
            news.kind = -1;
            news.fd = 11;
            news.fe = -1;
            news.ff = -1;
            news.b2 = !card[0x48];
            discipline_manager->add_ban(*(s32 *)card, &news);
            discipline_manager->send_ban_news(&persons[*(s32 *)card], &news, (s32)match);
        }
    }
}
