#include "match.h"
#pragma optimize("s", on)

extern "C" s32 g_00ad91f8;
extern "C" s32 g_00ad91fc;
extern "C" s32 g_00ad9200;
extern "C" s32 g_00ad9290;
extern "C" s32 g_00ad92a0;
extern "C" char *g_00ad9284;
extern "C" char *g_00ad9288;
extern "C" s32 g_00de3060;
extern "C" char *g_00de3114;
extern "C" s32 g_00de3058;
struct ST { u16 y, mo, dow, d, h, mi, s, ms; };
struct TZ { s32 bias; u16 sn[32]; ST sd; s32 sb; u16 dn[32]; ST dd; s32 db; };
extern "C" TZ g_00de3068;
typedef u32 (__stdcall *Z)(TZ *);
extern "C" __declspec(dllimport) u32 __stdcall GetTimeZoneInformation(TZ *);
typedef s32 (__stdcall *W8)(u32, u32, u16 *, s32, char *, s32, char *, s32 *);
extern "C" __declspec(dllimport) s32 __stdcall WideCharToMultiByte(u32, u32, u16 *, s32, char *, s32, char *, s32 *);
extern "C" char g_00971658[];
extern "C" char *fn_00947480(char *);
extern "C" s32 fn_0094f4e0(char *, char *);
extern "C" void fn_009452ca(void *);
extern "C" u32 fn_009488e0(char *);
extern "C" void *fn_00944e46(u32);
extern "C" void fn_0094c3a0(char *, char *);
extern "C" void fn_009466d0(char *, char *, u32);
extern "C" s32 fn_00947311(char *);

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
            g_00ad91f8 = g_00de3068.bias * 60;
            g_00de3060 = 1;
            if (g_00de3068.sd.mo != 0) {
                g_00ad91f8 += g_00de3068.sb * 60;
            }
            if (g_00de3068.dd.mo != 0 && g_00de3068.db != 0) {
                g_00ad91fc = 1;
                g_00ad9200 = (g_00de3068.db - g_00de3068.sb) * 60;
            } else {
                g_00ad91fc = 0;
                g_00ad9200 = 0;
            }
            if (!WideCharToMultiByte(g_00de3058, 0x220, g_00de3068.sn, -1, g_00ad9284, 63, 0, &defused) || defused) {
                g_00ad9284[0] = 0;
            } else {
                g_00ad9284[63] = 0;
            }
            if (!WideCharToMultiByte(g_00de3058, 0x220, g_00de3068.dn, -1, g_00ad9288, 63, 0, &defused) || defused) {
                g_00ad9288[0] = 0;
            } else {
                g_00ad9288[63] = 0;
            }
        }
    } else {
        if (*tz == 0 || (g_00de3114 != 0 && fn_0094f4e0(tz, g_00de3114) == 0)) {
            return;
        }
        fn_009452ca(g_00de3114);
        if ((g_00de3114 = (char *)fn_00944e46(fn_009488e0(tz) + 1)) == 0) {
            return;
        }
        fn_0094c3a0(g_00de3114, tz);
        fn_009466d0(g_00ad9284, tz, 3);
        tz += 3;
        g_00ad9284[3] = 0;
        if (*tz == 45) {
            negdiff = 1;
            tz++;
        }
        g_00ad91f8 = fn_00947311(tz) * 3600;
        while (*tz == 43 || (*tz >= 48 && *tz <= 57)) {
            tz++;
        }
        if (*tz == 58) {
            tz++;
            g_00ad91f8 += fn_00947311(tz) * 60;
            while (*tz >= 48 && *tz <= 57) {
                tz++;
            }
            if (*tz == 58) {
                tz++;
                g_00ad91f8 += fn_00947311(tz);
                while (*tz >= 48 && *tz <= 57) {
                    tz++;
                }
            }
        }
        if (negdiff) {
            g_00ad91f8 = -g_00ad91f8;
        }
        g_00ad91fc = *tz;
        if (g_00ad91fc) {
            fn_009466d0(g_00ad9288, tz, 3);
            g_00ad9288[3] = 0;
        } else {
            g_00ad9288[0] = 0;
        }
    }
}
