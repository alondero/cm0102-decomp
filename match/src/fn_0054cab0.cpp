#define GAME_DAY
#include "match.h"
#include "classes.h"

struct T {
    s16 day, year;
    Day fn_0054cab0(u8 weeks);
};

Day T::fn_0054cab0(u8 weeks)
{
    // guard 0xae24aa
    static Day g_00ae24c8(40, 1972);
    g_00ae24c8.year = year;
    g_00ae24c8.day = day - weeks * 7;
    while (1) {
        s16 p = g_00ae24c8.year; p--;
        if (leap_year(p)) {
            if (g_00ae24c8.day >= 0) break;
            g_00ae24c8.day += 366;
            g_00ae24c8.year = p;
        } else {
            if (g_00ae24c8.day >= 0) break;
            g_00ae24c8.day += 365;
            g_00ae24c8.year = p;
        }
    }
    g_00ae24c8.leap = leap_year(g_00ae24c8.year);
    return g_00ae24c8;
}
