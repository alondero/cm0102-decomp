#define GAME_DAY
#include "match.h"
#include "classes.h"

struct T : Day {
    Day fn_0054c770(u8 n);
};

Day T::fn_0054c770(u8 n)
{
    // guard 0xae2430
    static Day g_00ae2410(40, 1972);
    g_00ae2410.year = year;
    g_00ae2410.day = day + n * 7;
    while (1) {
        if (leap_year(g_00ae2410.year)) {
            if (g_00ae2410.day <= 365) break;
            g_00ae2410.day -= 366;
        } else {
            if (g_00ae2410.day <= 364) break;
            g_00ae2410.day -= 365;
        }
        g_00ae2410.year++;
    }
    g_00ae2410.leap = leap_year(g_00ae2410.year);
    return g_00ae2410;
}
