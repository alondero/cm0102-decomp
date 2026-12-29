#include "match.h"
#include "classes.h"

extern "C" Date game_date;  // g_00ae2c90
struct Row { u8 rest[110]; };
extern "C" Row *g_00ae23bc;
struct T {
    void add_ban(s32, News *);  // fn_00556940
    void send_ban_news(Row *, News *, s32);  // fn_00557280
    u8 *get_player_record(s32, s32);  // fn_007e82e0
    void fn_007e1420(u8 *, s32);  // record_europe_cards
};
extern "C" T *g_00ae28f0;

void T::fn_007e1420(u8 *card, s32 match)
{
    u8 count = 0;
    s8 reason = -1;
    s8 amount;
    if (card[0x2c] || card[0x2d]) {
        u8 *p = get_player_record(*(s32 *)card, 1);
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
            news.fe = 35;
            news.ff = -1;
            news.b2 = !card[0x48];
            g_00ae28f0->add_ban(*(s32 *)card, &news);
            g_00ae28f0->send_ban_news(&g_00ae23bc[*(s32 *)card], &news, match);
        }
    }
}
