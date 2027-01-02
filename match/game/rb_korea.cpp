// rb_korea.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007e09e0 exact
void RbKorea::get_korea_rules_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_korea_source, 187);
        return;
    }
    get_nation_adjective(&nations[SOUTH_KOREA], out, size, form);
}

// fn_007e0aa0 exact
s32 RbKorea::is_korea_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    s32 yellows = *(u8 *)(record + 4);
    if (yellows + 1 >= 3 && (yellows - 2) % 3 == 0) {
        return 1;
    }
    return 0;
}

// fn_007e0af0 exact
NationRuleBook *NationRuleBook::construct_argentina_rules_rb_korea(u32 input)
{
    NationRuleBook *self = this;
    self->construct_rule_book(input);
    self->book_name = construct_argentina_rules_rb_korea_text_1;
    self->scope_kind = 0;
    self->rule_book_id = 0x24;
    self->field_6 = 5;
    u32 first = NORTHERN_IRELAND;
    self->nation_id = first;
    u32 second = EUROPE;
    self->continent_id = second;
    self->domestic_book_id = 0x24;
    self->second_book_id = 0xff;
    self->continental_book_id = 1;
    self->field_22 = 0;
    return self;
}

// fn_007e0b40 exact alone
#include "match.h"
#include "classes.h"

extern "C" Date game_date;  // g_00ae2c90
struct Row { u8 rest[110]; };
extern "C" Row *persons;  // g_00ae23bc
struct Extra_ { u8 bytes[79]; };
struct Today_ : Date {
    Today_(const Date &d) : Date(d) {}
    Date add_days_to_date(s16 n);  // fn_0054c5b0
    s16 get_day_of_week();  // fn_0054a3f0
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
    void fn_007e0b40(u8 *, Extra_ *);
};
extern "C" T *discipline_manager;  // g_00ae28f0

void T::fn_007e0b40(u8 *card, Extra_ *match)
{
    u8 count = 0;
    s8 reason = -1;
    s32 amount;
    if (card[0x2c] || card[0x2d]) {
        u8 *p = get_player_record(*(s32 *)card, 1);
        s16 old = *(u16 *)(p + 8);
        if (card[0x2d] == 1) {
            if (card[0x2c] == 1) {
                *(u16 *)(p + 8) += 12;
            }
            count = 1;
            reason = 2;
            amount = 1;
        }
        for (s8 i = 0; i < card[0x2c]; i++) {
            *(u16 *)(p + 8) += 4;
        }
        if (*(u16 *)(p + 8) >= 51 && old < 51) {
            count += 6;
            reason = 0;
            amount = 51;
            *(u16 *)(p + 8) = 0;
        } else if (*(u16 *)(p + 8) >= 42 && old < 42) {
            count += 4;
            reason = 0;
            amount = 42;
        } else if (*(u16 *)(p + 8) >= 32 && old < 32) {
            count += 2;
            reason = 0;
            amount = 32;
        } else if (*(u16 *)(p + 8) >= 20 && old < 20) {
            count++;
            reason = 0;
            amount = 20;
        }
        if (count) {
            News news;
            news.count = count;
            news.f2 = -1;
            news.f1 = 0;
            news.date.copy_date(game_date);
            while (((Today_ *)&news.date)->get_day_of_week()) {
                news.date.copy_date(((Today_ *)&news.date)->add_days_to_date(1));
            }
            news.reason = reason;
            news.amount = amount;
            news.b1 = 0;
            news.kind = 36;
            news.b2 = !card[0x48];
            news.fd = -1;
            news.fe = -1;
            news.ff = -1;
            discipline_manager->add_ban(*(s32 *)card, &news);
            discipline_manager->send_ban_news(&persons[*(s32 *)card], &news, (s32)match);
        }
    }
}
