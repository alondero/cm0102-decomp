#include "match.h"
#pragma optimize("s", on)

struct TM { s32 sec, min, hour, mday, mon, year, wday, yday, isdst; };
extern "C" s32 g_00ad9858[];
extern "C" s32 timezone_offset;  // g_00ad91f8
extern "C" s32 has_daylight_time;  // g_00ad91fc
extern "C" s32 daylight_bias;  // g_00ad9200
extern "C" void fn_0094c9ae();
extern "C" s32 fn_0094cc21(TM *);

extern "C" s32 fn_0094c490(s32 yr, s32 mo, s32 dy, s32 hr, s32 mn, s32 sc, s32 dst)
{
    TM tb;
    if ((yr -= 1900) < 70 || yr > 138) {
        return -1;
    }
    s32 tmpdays = g_00ad9858[mo] + dy;
    if (!(yr & 3) && mo > 2) {
        ++tmpdays;
    }
    fn_0094c9ae();
    s32 tmptim = (((yr * 365 + ((yr - 1) >> 2) + tmpdays) * 24 + hr) * 60 + mn) * 60 + timezone_offset + sc + 0x7c558180;
    tb.yday = tmpdays;
    tb.year = yr;
    tb.mon = mo - 1;
    tb.hour = hr;
    if (dst == 1 || (dst == -1 && has_daylight_time != 0 && fn_0094cc21(&tb))) {
        tmptim += daylight_bias;
    }
    return tmptim;
}
