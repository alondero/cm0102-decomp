// rb_croatia.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007dca20 exact
void RbCroatia::get_croatia_rules_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_croatia_source, 188);
        return;
    }
    get_nation_adjective(&nations[CROATIA], out, size, form);
}

// fn_007dcae0 exact
NationRuleBook *NationRuleBook::construct_denmark_rules(u32 input)
{
    NationRuleBook *self = this;
    self->construct_rule_book(input);
    self->book_name = construct_denmark_rules_text_1;
    self->scope_kind = 0;
    self->rule_book_id = 8;
    self->field_6 = 1;
    u32 nation_code = DENMARK;
    self->nation_id = nation_code;
    nation_code = EUROPE;
    self->continent_id = nation_code;
    self->continental_book_id = 1;
    self->domestic_book_id = 8;
    self->second_book_id = 0xff;
    self->field_22 = 0;
    return self;
}

// fn_007dcb30 exact alone
#include "match.h"
#include "classes.h"

extern "C" Date game_date;  // g_00ae2c90
struct Row { u8 rest[110]; };
extern "C" Row *persons;  // g_00ae23bc
struct Extra_ { u8 bytes[79]; };
struct Today_ : Date {
    Today_() {}
    Today_(const Date &d) : Date(d) {}
    s8 month_index();  // fn_0054cfb0
    void set_date_from_month_day(s32 d, s8 m, s16 y, s32 w);  // fn_0054a130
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
inline s32 later_(Date a, const Date &b)
{
    if ((u16)a.year > (u16)b.year) return 1;
    if ((u16)a.year < (u16)b.year) return 0;
    return a.day > b.day;
}
struct Own_ { u8 pad[7]; struct Box_ *box; };
#pragma pack(pop)
struct Box_ { void fn_0068d0d0(Msg_ *, s16); };
struct T {
    void fn_00556940(s32, News *);
    void fn_00557280(Row *, News *, s32);
    u8 *fn_007e82e0(s32, s32);
    s32 fn_007e8e10(Msg_ *, u8 *, s32);
    void fn_007dcb30(u8 *, Extra_ *);
};
extern "C" T *discipline_manager;  // g_00ae28f0

void T::fn_007dcb30(u8 *card, Extra_ *match)
{
    u8 count = 0;
    s8 reason = -1;
    s16 amount;
    if (card[0x2c] || card[0x2d]) {
        u8 *p = fn_007e82e0(*(s32 *)card, 1);
        u16 old = *(u16 *)(p + 8);
        if (card[0x2d] == 1) {
            Msg_ msg;
            Today_ day;
            if (fn_007e8e10(&msg, card, 1)) {
                day.set_date_from_month_day(24, ((Today_ *)&game_date)->month_index(), year_of(&game_date), -1);
                if (later_(game_date, day)) {
                    s8 month = ((Today_ *)&game_date)->month_index() + 1;
                    if (month < 12) {
                        day.set_date_from_month_day(24, month, game_date.year, -1);
                    } else {
                        day.set_date_from_month_day(24, 0, game_date.year + 1, -1);
                    }
                }
                msg.when.copy_date(day);
                msg.kind = 8;
                msg.fd = -1;
                msg.fe = -1;
                msg.ff = -1;
                msg.extra = *match;
                ((Own_ *)this)->box->fn_0068d0d0(&msg, 112);
            }
            if (card[0x2c] == 2) {
                *(u16 *)(p + 8) += 9;
            } else {
                *(u16 *)(p + 8) += 24;
            }
        }
        for (s8 i = 0; i < card[0x2c]; i++) {
            s8 g = i == 0 ? card[0x2e] : card[0x2f];
            if (g <= 3) {
                *(u16 *)(p + 8) += 3;
            } else if (g <= 6) {
                *(u16 *)(p + 8) += 4;
            } else {
                *(u16 *)(p + 8) += 6;
            }
        }
        for (s16 n = 15; n <= *(u16 *)(p + 8); n == 15 ? n = 30 : n += 14) {
            if (old < n) {
                count++;
                reason = 0;
                amount = *(u16 *)(p + 8);
            }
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
            news.kind = 8;
            news.fd = -1;
            news.fe = -1;
            news.ff = -1;
            news.b2 = !card[0x48];
            discipline_manager->fn_00556940(*(s32 *)card, &news);
            discipline_manager->fn_00557280(&persons[*(s32 *)card], &news, (s32)match);
        }
    }
}
