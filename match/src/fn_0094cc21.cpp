#include "match.h"
#pragma optimize("s", on)

extern "C" s32 g_00ad91fc;
extern "C" s32 g_00ad9290;
extern "C" s32 g_00ad9294;
extern "C" s32 g_00ad9298;
extern "C" s32 g_00ad92a0;
extern "C" s32 g_00ad92a4;
extern "C" s32 g_00ad92a8;
extern "C" s32 g_00de3060;
struct ST { u16 y, mo, dow, d, h, mi, s, ms; };
extern "C" ST g_00de30ac;
extern "C" ST g_00de3100;
struct TM { s32 sec, min, hour, mday, mon, year, wday, yday, isdst; };
extern "C" void fn_0094cdcd(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

extern "C" s32 fn_0094cc21(TM *tb)
{
    s32 ms;
    if (g_00ad91fc == 0) {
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
    if (g_00ad9294 < g_00ad92a4) {
        if (tb->yday < g_00ad9294 || tb->yday > g_00ad92a4) {
            return 0;
        }
        if (tb->yday > g_00ad9294 && tb->yday < g_00ad92a4) {
            return 1;
        }
    } else {
        if (tb->yday < g_00ad92a4 || tb->yday > g_00ad9294) {
            return 1;
        }
        if (tb->yday > g_00ad92a4 && tb->yday < g_00ad9294) {
            return 0;
        }
    }
    ms = ((tb->hour * 60 + tb->min) * 60 + tb->sec) * 1000;
    if (tb->yday == g_00ad9294) {
        return ms >= g_00ad9298;
    } else {
        return ms < g_00ad92a8;
    }
}
