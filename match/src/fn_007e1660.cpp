#include "match.h"
#include "classes.h"

extern "C" Date g_00ae2c90;
struct Row { u8 rest[110]; };
extern "C" Row *g_00ae23bc;
struct Extra_ { u8 bytes[79]; };
struct Today_ : Date { Today_() {} Today_(const Date &d) : Date(d) {} s16 fn_0054a3f0(); Date fn_0054c5b0(s16 n); };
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
    void fn_00556940(s32, News *);
    void fn_00557280(Row *, News *, s32);
    u8 *fn_007e82e0(s32, s32);
    s32 fn_007e8e10(Msg_ *, u8 *, s32);
    void fn_007e1660(u8 *, Extra_ *);
};
extern "C" T *g_00ae28f0;

void T::fn_007e1660(u8 *a1, Extra_ *a2)
{
    u8 count = 0;
    s8 reason = -1;
    s8 amount;
    if (a1[0x2c] || a1[0x2d]) {
        u8 *p = fn_007e82e0(*(s32 *)a1, 1);
        for (s8 i = 0; i < a1[0x2c]; i++) {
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
        if (a1[0x2d] == 1) {
            Msg_ msg;
            Today_ day;
            if (fn_007e8e10(&msg, a1, 1)) {
                day.fn_00417c10(((Today_ *)&g_00ae2c90)->fn_0054c5b0(1));
                while (day.fn_0054a3f0() != 3) {
                    day.fn_00417c10(day.fn_0054c5b0(1));
                }
                msg.when.fn_00417c10(day);
                msg.kind = 31;
                msg.fd = -1;
                msg.fe = -1;
                msg.ff = -1;
                msg.extra = *a2;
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
            news.date.fn_00417c10(g_00ae2c90);
            news.reason = reason;
            news.amount = amount;
            news.b1 = 0;
            news.kind = 31;
            news.b2 = !a1[0x48];
            news.fd = -1;
            news.fe = -1;
            news.ff = -1;
            g_00ae28f0->fn_00556940(*(s32 *)a1, &news);
            g_00ae28f0->fn_00557280(&g_00ae23bc[*(s32 *)a1], &news, (s32)a2);
        }
    }
}
