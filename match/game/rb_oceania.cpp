// rb_oceania.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007e1570 exact
void RbOceania::get_oceania_rules_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_oceania_source, 159);
        return;
    }
    get_region_name(10, out, size, 4);
}

// fn_007e1610 exact
NationRuleBook *NationRuleBook::construct_croatia_rules_rb_oceania(u32 input)
{
    NationRuleBook *self = this;
    self->construct_rule_book(input);
    self->book_name = construct_croatia_rules_rb_oceania_text_1;
    self->scope_kind = 0;
    self->rule_book_id = 0x1f;
    self->field_6 = 0xa;
    u32 first = POLAND;
    self->nation_id = first;
    u32 second = EUROPE;
    self->continent_id = second;
    self->domestic_book_id = 0x1f;
    self->second_book_id = 0xff;
    self->continental_book_id = 1;
    self->field_22 = 0;
    return self;
}

// fn_007e1660 exact alone
#include "match.h"
#include "classes.h"

extern "C" Date game_date;  // g_00ae2c90
struct Row { u8 rest[110]; };
extern "C" Row *persons;  // g_00ae23bc
struct Extra_ { u8 bytes[79]; };
struct Today_ : Date {
    Today_() {}
    Today_(const Date &d) : Date(d) {}
    s16 get_day_of_week();  // fn_0054a3f0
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
    void fn_007e1660(u8 *, Extra_ *);
};
extern "C" T *discipline_manager;  // g_00ae28f0

void T::fn_007e1660(u8 *card, Extra_ *match)
{
    u8 count = 0;
    s8 reason = -1;
    s8 amount;
    if (card[0x2c] || card[0x2d]) {
        u8 *p = get_player_record(*(s32 *)card, 1);
        for (s8 i = 0; i < card[0x2c]; i++) {
            p[4]++;
            if (p[4] == 4) {
                count++;
            } else if (p[4] == 7) {
                count++;
            } else if (p[4] >= 10 && p[4] % 2 == 0) {
                count += 2;
            }
            if (count) {
                reason = 1;
                amount = p[4];
            }
        }
        if (card[0x2d] == 1) {
            Msg_ msg;
            Today_ day;
            if (build_ban_from_card(&msg, card, 1)) {
                day.copy_date(((Today_ *)&game_date)->add_days_to_date(1));
                while (day.get_day_of_week() != 3) {
                    day.copy_date(day.add_days_to_date(1));
                }
                msg.when.copy_date(day);
                msg.kind = 31;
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
            news.kind = 31;
            news.b2 = !card[0x48];
            news.fd = -1;
            news.fe = -1;
            news.ff = -1;
            discipline_manager->add_ban(*(s32 *)card, &news);
            discipline_manager->send_ban_news(&persons[*(s32 *)card], &news, (s32)match);
        }
    }
}
