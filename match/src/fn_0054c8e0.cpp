#define GAME_DAY
#include "match.h"
#include "classes.h"

struct T : Day {
    Day fn_0054c8e0(s32 n);
};

Day T::fn_0054c8e0(s32 n)
{
    // guard 0xae249e
    static Day g_00ae24c0(40, 1972);
    if ((s16)n < 0) {
        g_00ae24c0.fn_00417c10(*this);
        g_00ae24c0.fn_00417c10(g_00ae24c0.fn_0054c5b0(-n));
        return g_00ae24c0;
    }
    g_00ae24c0.year = year;
    g_00ae24c0.day = day - n;
    while (1) {
        s16 p = g_00ae24c0.year; p--;
        if (leap_year(p)) {
            if (g_00ae24c0.day >= 0) break;
            g_00ae24c0.day += 366;
            g_00ae24c0.year = p;
        } else {
            if (g_00ae24c0.day >= 0) break;
            g_00ae24c0.day += 365;
            g_00ae24c0.year = p;
        }
    }
    g_00ae24c0.leap = leap_year(g_00ae24c0.year);
    return g_00ae24c0;
}
