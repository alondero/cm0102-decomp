#include "match.h"
#include "classes.h"

extern "C" Date g_00ae2c90;
struct Row { u8 rest[110]; };
extern "C" Row *g_00ae23bc;
struct Extra_ { u8 bytes[79]; };
struct Today_ : Date { Today_() {} Today_(const Date &d) : Date(d) {} s8 fn_0054cfb0(); void fn_0054a130(s32 d, s8 m, s16 y, s32 w); Date fn_0054c5b0(s16 n); };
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
    void fn_007dbcf0(u8 *, Extra_ *);
};
extern "C" T *g_00ae28f0;

void T::fn_007dbcf0(u8 *a1, Extra_ *a2)
{
    u8 count = 0;
    s8 reason = -1;
    s8 amount;
    if (a1[0x2c] || a1[0x2d]) {
        u8 *p = fn_007e82e0(*(s32 *)a1, 1);
        if (a1[0x2d] == 1) {
            Msg_ msg;
            Today_ day;
            if (fn_007e8e10(&msg, a1, 1)) {
                day.fn_0054a130(15, ((Today_ *)&g_00ae2c90)->fn_0054cfb0(), year_of(&g_00ae2c90), -1);
                if (later_(g_00ae2c90, day)) {
                    s8 month = ((Today_ *)&g_00ae2c90)->fn_0054cfb0() + 1;
                    if (month < 12) {
                        day.fn_0054a130(15, month, g_00ae2c90.year, -1);
                    } else {
                        day.fn_0054a130(15, 0, g_00ae2c90.year + 1, -1);
                    }
                }
                msg.when.fn_00417c10(day);
                msg.kind = 4;
                msg.fd = -1;
                msg.fe = -1;
                msg.ff = -1;
                msg.extra = *a2;
                ((Own_ *)this)->box->fn_0068d0d0(&msg, 112);
            }
            if (a1[0x2c]) {
                count = 1;
                reason = 2;
                amount = count;
            }
        }
        if (a1[0x2c] > 0) {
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
            news.date.fn_00417c10(g_00ae2c90);
            news.reason = reason;
            news.amount = amount;
            news.b1 = 0;
            news.kind = 4;
            news.b2 = !a1[0x48];
            news.fd = -1;
            news.fe = -1;
            news.ff = -1;
            g_00ae28f0->fn_00556940(*(s32 *)a1, &news);
            g_00ae28f0->fn_00557280(&g_00ae23bc[*(s32 *)a1], &news, (s32)a2);
        }
    }
}
