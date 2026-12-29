#include "match.h"
#include "classes.h"

extern "C" Date game_date;  // g_00ae2c90
struct Row { u8 rest[110]; };
extern "C" Row *g_00ae23bc;
struct Other_ {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual s32 v3(s32, s32);
    u8 *fn_007e82e0(s32, s32);  // get_player_record
};
struct Holder_ { u8 pad[0x60]; Other_ *other; };
struct T {
    Holder_ *holder;
    void add_ban(s32, News *);  // fn_00556940
    void send_ban_news(Row *, News *, s32);  // fn_00557280
    u8 *fn_007e82e0(s32, s32);  // get_player_record
    void record_scottish_cup_cards(u8 *, s32);  // fn_007e21f0
};
extern "C" T *g_00ae28f0;

void T::record_scottish_cup_cards(u8 *card, s32 match)
{
    u8 count = 0;
    s8 reason = -1;
    s16 amount;
    s32 done = 0;
    if (card[0x2c] || card[0x2d]) {
        u8 *p = fn_007e82e0(*(s32 *)card, 1);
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
            Other_ *o = g_00ae28f0->holder->other;
            u8 *q = o->fn_007e82e0(*(s32 *)card, 1);
            *(u16 *)(q + 8) += 12;
            if (o->v3(*(s32 *)card, match)) {
                done = 1;
            }
        }
        if (count && !done) {
            News news;
            news.count = count;
            news.f2 = -1;
            news.f1 = 0;
            news.date.fn_00417c10(game_date);
            news.reason = reason;
            news.amount = amount;
            news.b1 = 0;
            news.kind = -1;
            news.b2 = !card[0x48];
            news.fd = 25;
            news.fe = -1;
            news.ff = -1;
            g_00ae28f0->add_ban(*(s32 *)card, &news);
            g_00ae28f0->send_ban_news(&g_00ae23bc[*(s32 *)card], &news, match);
        }
    }
}
