// rb_germany_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007de580 exact
void RbGermanyCup::get_german_cup_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_germany_cup_source, 186);
        return;
    }
    format_text(out, get_german_cup_name_text_1);
}

// fn_007de620 exact
NationRuleBook *NationRuleBook::construct_german_league_rules(u32 input)
{
    NationRuleBook *self = this;
    self->construct_rule_book(input);
    self->book_name = construct_german_league_rules_text_1;
    self->scope_kind = 0;
    self->rule_book_id = 0xd;
    self->field_6 = 7;
    u32 first = GERMANY;
    self->nation_id = first;
    u32 second = EUROPE;
    self->continent_id = second;
    self->domestic_book_id = 0xd;
    self->second_book_id = 0xe;
    self->continental_book_id = 1;
    self->field_22 = 0;
    return self;
}

// fn_007de670 exact alone
#include "match.h"
#include "classes.h"

extern "C" Date game_date;  // g_00ae2c90
struct Row { u8 rest[110]; };
extern "C" Row *persons;  // g_00ae23bc
struct Extra_ { u8 bytes[79]; };
struct Today_ : Date {
    Today_(const Date &d) : Date(d) {}
    Date add_days_to_date(s16 n);  // fn_0054c5b0
    Date add_weeks_to_date(s32 n);  // fn_0054c770
};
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
struct Box_ {
    void append_item(Msg_ *, s16);  // fn_0068d0d0
};
struct T {
    void add_ban(s32, News *);  // fn_00556940
    void send_ban_news(Row *, News *, s32);  // fn_00557280
    u8 *get_player_record(s32, s32);  // fn_007e82e0
    s32 build_ban_from_card(Msg_ *, u8 *, s32);  // fn_007e8e10
    void fn_007de670(u8 *, Extra_ *);
};
extern "C" T *discipline_manager;  // g_00ae28f0

void T::fn_007de670(u8 *card, Extra_ *match)
{
    u8 count = 0;
    s8 reason = -1;
    s8 amount;
    if (card[0x2c] || card[0x2d]) {
        u8 *p = get_player_record(*(s32 *)card, 1);
        if (card[0x2c] > 0) {
            p[4]++;
            if (p[4] % 5 == 0) {
                count = 1;
                reason = 1;
                amount = 5;
            }
        }
        if (card[0x2d] == 1) {
            Msg_ msg;
            if (build_ban_from_card(&msg, card, 1)) {
                msg.when.copy_date(((Today_ *)&game_date)->add_weeks_to_date(1));
                msg.kind = 13;
                msg.fd = -1;
                msg.fe = -1;
                msg.ff = -1;
                msg.extra = *match;
                ((Own_ *)this)->box->append_item(&msg, 112);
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
            news.date.copy_date(game_date);
            news.reason = reason;
            news.amount = amount;
            news.b1 = 0;
            news.kind = 13;
            if (card[0x2d] > 0 && card[0x2c] == 0) {
                news.fd = 14;
            } else {
                news.fd = -1;
            }
            news.b2 = !card[0x48];
            news.fe = -1;
            news.ff = -1;
            discipline_manager->add_ban(*(s32 *)card, &news);
            discipline_manager->send_ban_news(&persons[*(s32 *)card], &news, (s32)match);
        }
    }
}
