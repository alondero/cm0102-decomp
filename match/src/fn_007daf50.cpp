#include "match.h"
#include "classes.h"

extern "C" Date g_00ae2c90;
extern "C" s32 g_00ae2364;
#pragma pack(push, 1)
struct Person_ { u8 rest[79]; };
struct Flags_ { u8 pad[11]; u8 low : 6; u8 on : 1; };
struct Type_ { u8 pad[0x50]; s8 kind; };
struct Sub_ { u8 pad[0x57]; s32 d57; };
struct Club_ { s32 id; u8 pad[0x35]; Sub_ *p39; };
struct Item_ { s32 id; u8 pad[0x10]; s32 d14; s32 d18; s32 d1c; s32 d20; };
#pragma pack(pop)
extern "C" Type_ **g_00adadfc;
extern "C" u8 *g_00ae2d0c;
struct Today_ : Date { Today_(const Date &d) : Date(d) {} Date fn_0054c5b0(s16 n); };
struct Check_ { s32 fn_005c6710(s32); };
extern "C" Check_ *g_00ae2c74;
struct Log_ { void fn_007570b0(Club_ *, void *, Item_ *); };
extern "C" Log_ *g_00b6b7c8;
void fn_00547940(s32, Club_ *, s32);
struct T {
    void fn_00556940(s32, News *);
    s32 fn_0055d270(Club_ *, s32, s32, s32);
    void unused_();
};
extern "C" T *g_00ae28f0;

void fn_007daf50(Club_ *a1, void *a2, Item_ *a3)
{
    News news;
    if (a1 && a1->p39 && a1->p39->d57 && a2 && a3 && a3->id >= 0 && !g_00ae2c74->fn_005c6710(a3->d14)
        && a1->id < g_00ae2364 && g_00adadfc[a3->id] && (g_00ae2d0c[a1->id * 79 + 11] & 0x40)) {
        news.count = 1;
        news.f2 = -1;
        news.f1 = 0;
        news.date.fn_00417c10(((Today_ *)&g_00ae2c90)->fn_0054c5b0(14));
        news.b1 = 0;
        news.reason = 5;
        news.amount = 1;
        news.kind = g_00adadfc[a3->id]->kind;
        news.fd = -1;
        news.fe = -1;
        news.ff = -1;
        if (g_00ae28f0->fn_0055d270(a1, a3->d14, 1, 0)) {
            news.b0 = 1;
        } else {
            news.b0 = 0;
        }
        news.b1 = 0;
        g_00b6b7c8->fn_007570b0(a1, a2, a3);
        g_00ae28f0->fn_00556940(a1->id, &news);
        fn_00547940(a3->d1c == (s32)a2 ? a3->d20 : a3->d1c, a1, 1);
    }
}
