// rb_italy_league.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007e00c0 exact
void RbItalyLeague::get_italy_league_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_italy_league_source, 210);
        return;
    }
    format_text(out, get_italy_league_name_text_1);
}

// fn_007e0160 exact
s32 RbItalyLeague::is_italy_league_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    if (*(u8 *)(record + 4) != 3 && *(u8 *)(record + 4) != 6 && (*(u8 *)(record + 4) <= 7 || *(u8 *)(record + 4) % 2 != 0)) {
        return 0;
    }
    return 1;
}

// fn_007e01b0 exact
NationRuleBook *NationRuleBook::construct_japan_cup_rules(u32 input)
{
    NationRuleBook *self = this;
    self->construct_rule_book(input);
    self->book_name = construct_japan_cup_rules_text_1;
    self->scope_kind = 1;
    self->rule_book_id = 0x14;
    self->field_6 = 0xa;
    u32 area_id = JAPAN;
    self->nation_id = area_id;
    area_id = ASIA;
    self->continent_id = area_id;
    self->second_book_id = 0x14;
    self->domestic_book_id = 0x13;
    self->continental_book_id = 0xff;
    self->field_22 = 0;
    return self;
}

// fn_007e0200 exact alone
#include "match.h"
#include "classes.h"

extern "C" Date game_date;  // g_00ae2c90
struct Row { u8 rest[110]; };
extern "C" Row *persons;  // g_00ae23bc
struct Extra_ { u8 bytes[79]; };
struct Today_ : Date {
    Today_(const Date &d) : Date(d) {}
    Date add_days_to_date(s16 n);  // fn_0054c5b0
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
    void fn_007e0200(u8 *, Extra_ *);
};
extern "C" T *discipline_manager;  // g_00ae28f0

inline s8 pick_(const u8 *a1, s8 i)
{
    if (i == 0) return a1[0x2e];
    if (i == 1) return a1[0x2f];
    return -1;
}

void T::fn_007e0200(u8 *card, Extra_ *match)
{
    u8 count = 0;
    s8 reason = -1;
    s8 amount;
    if (card[0x2c] || card[0x2d]) {
        u8 *p = get_player_record(*(s32 *)card, 1);
        if (card[0x2c] > 0) {
            p[4] += card[0x2c];
            if (p[4] % 2 == 0) {
                count = 1;
                reason = 1;
                amount = 2;
            }
        }
        if (card[0x2d] == 1) {
            s8 v = pick_(card, card[0x2c]);
            if (v != -1) {
                if (v == 9) {
                    count++;
                } else if (v == 10) {
                    count += 2;
                } else if (v == 11) {
                    count += 3;
                } else if (v == 12) {
                    count += 4;
                }
            }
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
            news.kind = -1;
            news.fd = 20;
            news.fe = -1;
            news.ff = -1;
            news.b2 = !card[0x48];
            discipline_manager->add_ban(*(s32 *)card, &news);
            discipline_manager->send_ban_news(&persons[*(s32 *)card], &news, (s32)match);
        }
    }
}
