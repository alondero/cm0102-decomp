// rb_russia.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007e20b0 exact
void RbRussia::get_russia_rules_name(char *out, s32 size, s32 form)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(rb_russia_source, 183);
        return;
    }
    get_nation_adjective(&nations[RUSSIA], out, size, form);
}

// fn_007e2170 exact
s32 RbRussia::is_holland_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    return *(s8 *)(record + 4) == 3;
}

// fn_007e21a0 exact
NationRuleBook *NationRuleBook::construct_finnish_cup_rules_rb_russia(u32 input)
{
    NationRuleBook *self = this;
    self->construct_rule_book(input);
    self->book_name = construct_finnish_cup_rules_rb_russia_text_1;
    self->scope_kind = 1;
    self->rule_book_id = 0x19;
    self->field_6 = 0x05;
    u32 nation_code = SCOTLAND;
    self->nation_id = nation_code;
    nation_code = EUROPE;
    self->continent_id = nation_code;
    self->second_book_id = 0x19;
    self->domestic_book_id = 0x18;
    self->continental_book_id = 1;
    self->field_22 = 0;
    return self;
}

// fn_007e21f0 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"

extern "C" Date game_date;
struct Row { u8 rest[110]; };
extern "C" Row *persons;
struct Other_ {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 v3(s32, s32);
    u8 *get_player_record(s32, s32);  // fn_007e82e0
};
struct Holder_ { u8 pad[0x60]; Other_ *other; };
struct T {
    Holder_ *holder;
    void add_ban(s32, News *);  // fn_00556940
    void send_ban_news(Row *, News *, s32);  // fn_00557280
    u8 *get_player_record(s32, s32);  // fn_007e82e0
    void record_scottish_cup_cards(u8 *, MatchFixture *);  // fn_007e21f0
};
extern "C" T *discipline_manager;

void T::record_scottish_cup_cards(u8 *card, MatchFixture *match)
{
    u8 count = 0;
    s8 reason = -1;
    s16 amount;
    s32 done = 0;
    if (card[0x2c] || card[0x2d]) {
        u8 *p = get_player_record(((PlayerCardTally *)card)->person_id, 1);
        if (card[0x2d]) {
            count = 1;
            reason = 2;
            amount = 1;
        }
        p[4] += card[0x2c];
        u8 n = p[4];
        if (n > 1) {
            count += n / 2;
            reason = 1;
            amount = n;
            p[4] = n - n / 2 * 2;
        }
        if (card[0x2d] == 1 && card[0x2c] < 2) {
            Other_ *o = discipline_manager->holder->other;
            u8 *q = o->get_player_record(((PlayerCardTally *)card)->person_id, 1);
            *(u16 *)(q + 8) += 12;
            if (o->v3(((PlayerCardTally *)card)->person_id, (s32)match)) {
                done = 1;
            }
        }
        if (count && !done) {
            News news;
            news.count = count;
            news.f2 = -1;
            news.f1 = 0;
            news.date.copy_date(game_date);
            news.reason = reason;
            news.amount = amount;
            news.b1 = 0;
            news.kind = -1;
            news.b2 = !card[0x48];
            news.fd = 25;
            news.fe = -1;
            news.ff = -1;
            discipline_manager->add_ban(((PlayerCardTally *)card)->person_id, &news);
            discipline_manager->send_ban_news(&persons[((PlayerCardTally *)card)->person_id], &news, (s32)match);
        }
    }
}
