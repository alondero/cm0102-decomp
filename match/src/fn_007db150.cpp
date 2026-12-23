#include "match.h"
#include "classes.h"

extern "C" Date g_00ae2c90;
struct Row { u8 rest[110]; };
extern "C" Row *g_00ae23bc;
struct T {
    void fn_00556940(s32, News *);
    void fn_00557280(Row *, News *, s32);
    u8 *fn_007e82e0(s32, s32);
    void fn_007db150(u8 *, s32);
};
extern "C" T *g_00ae28f0;

void T::fn_007db150(u8 *a1, s32 a2)
{
    u8 count = 0;
    s8 reason = -1;
    s8 amount;
    if (a1[0x2c] || a1[0x2d]) {
        u8 *p = fn_007e82e0(*(s32 *)a1, 1);
        if (a1[0x2d] == 1) {
            count = 1;
            reason = 2;
            amount = count;
        }
        if (a1[0x2c] > 0) {
            p[4] += a1[0x2c];
            if (p[4] % 5 == 0) {
                count++;
                reason = 1;
                amount = 5;
            }
        }
        if (count) {
            News news;
            news.count = count;
            news.f2 = -1;
            news.f1 = 0;
            news.date.fn_00417c10(g_00ae2c90);
            news.reason = reason;
            news.b1 = 0;
            news.amount = amount;
            news.kind = 3;
            news.fd = -1;
            news.fe = -1;
            news.ff = -1;
            news.b2 = !a1[0x48];
            g_00ae28f0->fn_00556940(*(s32 *)a1, &news);
            g_00ae28f0->fn_00557280(&g_00ae23bc[*(s32 *)a1], &news, a2);
        }
    }
}
