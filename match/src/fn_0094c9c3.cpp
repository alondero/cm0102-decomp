#include "game.h"
#pragma optimize("s", on)
struct ST { u16 y, mo, dow, d, h, mi, s, ms; };
struct TZ { s32 bias; u16 sn[32]; ST sd; s32 sb; u16 dn[32]; ST dd; s32 db; };
extern "C" TZ g_00de3068;
typedef u32 (__stdcall *Z)(TZ *);
extern "C" __declspec(dllimport) u32 __stdcall GetTimeZoneInformation(TZ *);
typedef s32 (__stdcall *W8)(u32, u32, u16 *, s32, char *, s32, char *, s32 *);
extern "C" __declspec(dllimport) s32 __stdcall WideCharToMultiByte(u32, u32, u16 *, s32, char *, s32, char *, s32 *);
namespace here {
    void fn_0094c3a0(char *, char *) throw();
}

extern "C" void fn_0094c9c3()
{
    char *tz;
    s32 negdiff = 0;
    s32 defused;
    g_00de3060 = 0;
    g_00ad92a0 = -1;
    g_00ad9290 = -1;
    if ((tz = fn_00947480(g_00971658)) == 0) {
        if (GetTimeZoneInformation(&g_00de3068) != 0xffffffff) {
            timezone_offset = g_00de3068.bias * 60;
            g_00de3060 = 1;
            if (g_00de3068.sd.mo != 0) {
                timezone_offset += g_00de3068.sb * 60;
            }
            if (g_00de3068.dd.mo != 0 && g_00de3068.db != 0) {
                has_daylight_time = 1;
                daylight_bias = (g_00de3068.db - g_00de3068.sb) * 60;
            } else {
                has_daylight_time = 0;
                daylight_bias = 0;
            }
            if (!WideCharToMultiByte(locale_codepage, 0x220, g_00de3068.sn, -1, standard_zone_name, 63, 0, &defused) || defused) {
                standard_zone_name[0] = 0;
            } else {
                standard_zone_name[63] = 0;
            }
            if (!WideCharToMultiByte(locale_codepage, 0x220, g_00de3068.dn, -1, daylight_zone_name, 63, 0, &defused) || defused) {
                daylight_zone_name[0] = 0;
            } else {
                daylight_zone_name[63] = 0;
            }
        }
    } else {
        if (*tz == 0 || (last_timezone_name != 0 && fn_0094f4e0(tz, last_timezone_name) == 0)) {
            return;
        }
        free_memory((s32)last_timezone_name);
        if ((last_timezone_name = (char *)allocate(fn_009488e0(tz) + 1)) == 0) {
            return;
        }
        here::fn_0094c3a0(last_timezone_name, tz);
        fn_009466d0(standard_zone_name, tz, 3);
        tz += 3;
        standard_zone_name[3] = 0;
        if (*tz == 45) {
            negdiff = 1;
            tz++;
        }
        timezone_offset = fn_00947311((u8 *)tz) * 3600;
        while (*tz == 43 || (*tz >= 48 && *tz <= 57)) {
            tz++;
        }
        if (*tz == 58) {
            tz++;
            timezone_offset += fn_00947311((u8 *)tz) * 60;
            while (*tz >= 48 && *tz <= 57) {
                tz++;
            }
            if (*tz == 58) {
                tz++;
                timezone_offset += fn_00947311((u8 *)tz);
                while (*tz >= 48 && *tz <= 57) {
                    tz++;
                }
            }
        }
        if (negdiff) {
            timezone_offset = -timezone_offset;
        }
        has_daylight_time = *tz;
        if (has_daylight_time) {
            fn_009466d0(daylight_zone_name, tz, 3);
            daylight_zone_name[3] = 0;
        } else {
            daylight_zone_name[0] = 0;
        }
    }
}
