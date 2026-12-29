#include "game.h"
#pragma optimize("s", on)
struct ST { u16 y, mo, dow, d, h, mi, s, ms; };
extern "C" ST g_00de30ac;
extern "C" ST g_00de3100;
struct TM { s32 sec, min, hour, mday, mon, year, wday, yday, isdst; };

extern "C" s32 fn_0094cc21(TM *tb)
{
    if (has_daylight_time == 0) {
        return 0;
    }
    if (tb->year != g_00ad9290 || tb->year != g_00ad92a0) {
        if (g_00de3060 != 0) {
            if (g_00de3100.y == 0) {
                fn_0094cdcd(1, 1, tb->year, g_00de3100.mo, g_00de3100.d, g_00de3100.dow, 0, g_00de3100.h, g_00de3100.mi, g_00de3100.s, g_00de3100.ms);
            } else {
                fn_0094cdcd(1, 0, tb->year, g_00de3100.mo, 0, 0, g_00de3100.d, g_00de3100.h, g_00de3100.mi, g_00de3100.s, g_00de3100.ms);
            }
            if (g_00de30ac.y == 0) {
                fn_0094cdcd(0, 1, tb->year, g_00de30ac.mo, g_00de30ac.d, g_00de30ac.dow, 0, g_00de30ac.h, g_00de30ac.mi, g_00de30ac.s, g_00de30ac.ms);
            } else {
                fn_0094cdcd(0, 0, tb->year, g_00de30ac.mo, 0, 0, g_00de30ac.d, g_00de30ac.h, g_00de30ac.mi, g_00de30ac.s, g_00de30ac.ms);
            }
        } else {
            fn_0094cdcd(1, 1, tb->year, 4, 1, 0, 0, 2, 0, 0, 0);
            fn_0094cdcd(0, 1, tb->year, 10, 5, 0, 0, 2, 0, 0, 0);
        }
    }
    if (dst_start_day < dst_end_day) {
        if (tb->yday < dst_start_day || tb->yday > dst_end_day) {
            return 0;
        }
        if (tb->yday > dst_start_day && tb->yday < dst_end_day) {
            return 1;
        }
    } else {
        if (tb->yday < dst_end_day || tb->yday > dst_start_day) {
            return 1;
        }
        if (tb->yday > dst_end_day && tb->yday < dst_start_day) {
            return 0;
        }
    }
    s32 ms = ((tb->hour * 60 + tb->min) * 60 + tb->sec) * 1000;
    if (tb->yday == dst_start_day) {
        return ms >= g_00ad9298;
    } else {
        return ms < dst_transition_ms;
    }
}
