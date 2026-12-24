#include "match.h"
#pragma optimize("s", on)

struct TM { s32 sec, min, hour, mday, mon, year, wday, yday, isdst; };
extern "C" TM g_00de3120;
extern "C" s32 g_00ad9828[];
extern "C" s32 g_00ad985c[];

extern "C" TM *fn_0094cf0d(s32 *timp)
{
    s32 t = *timp;
    s32 leap = 0;
    s32 tmp;
    s32 *days;
    if (t < 0) {
        return 0;
    }
    tmp = t / 126230400;
    t -= tmp * 126230400;
    tmp = tmp * 4 + 70;
    if (t >= 31536000) {
        t -= 31536000;
        tmp++;
        if (t >= 31536000) {
            t -= 31536000;
            tmp++;
            if (t >= 31622400) {
                tmp++;
                t -= 31622400;
            } else {
                leap++;
            }
        }
    }
    g_00de3120.year = tmp;
    g_00de3120.yday = t / 86400;
    t -= g_00de3120.yday * 86400;
    days = leap ? g_00ad9828 : g_00ad985c;
    for (tmp = 1; days[tmp] < g_00de3120.yday; tmp++) {
    }
    g_00de3120.mon = --tmp;
    g_00de3120.mday = g_00de3120.yday - days[tmp];
    g_00de3120.wday = (*timp / 86400 + 4) % 7;
    g_00de3120.hour = t / 3600;
    t -= g_00de3120.hour * 3600;
    g_00de3120.min = t / 60;
    g_00de3120.sec = t - g_00de3120.min * 60;
    g_00de3120.isdst = 0;
    return &g_00de3120;
}
