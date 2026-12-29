#include "game.h"
#pragma optimize("s", on)
struct CPINFO { u32 max; u8 def[2]; u8 lead[12]; u8 pad[2]; };
struct CP6 { u32 a, b, c; };
typedef s32 (__stdcall *GCPI)(u32, CPINFO *);
extern "C" GCPI g_00967128;
extern "C" u16 g_00de4410[];
struct CI { u32 cp; u16 mbulinfo[6]; u8 ranges[4][8]; };
extern "C" CI g_00ad6c58[];

extern "C" s32 fn_00948471(u32 codepage)
{
    CPINFO cpinfo;
    u32 r;
    u8 *p;
    codepage = fn_0094860a(codepage);
    if (codepage == multibyte_codepage) {
        return 0;
    }
    if (codepage == 0) {
        fn_00948687();
        fn_009486b0();
        return 0;
    }
    for (s32 n = 0; n < 5; n++) {
        if (g_00ad6c58[n].cp == codepage) {
            for (r = 0; r < 257; r++) {
                g_00de4520[r] = 0;
            }
            for (u32 i = 0; i < 4; i++) {
                for (p = (u8 *)(g_00ad6c58[n].ranges[i]); *p && p[1]; p += 2) {
                    for (r = *p; r <= p[1]; r++) {
                        g_00de4520[r + 1] |= g_00ad6c50[i];
                    }
                }
            }
            multibyte_codepage = codepage;
            is_multibyte_codepage = 1;
            multibyte_locale = fn_00948654(codepage);
            *(CP6 *)g_00de4410 = *(CP6 *)g_00ad6c58[n].mbulinfo;
            fn_009486b0();
            return 0;
        }
    }
    if (g_00967128(codepage, &cpinfo) == 1) {
    for (r = 0; r < 257; r++) {
                g_00de4520[r] = 0;
            }
    multibyte_codepage = codepage;
    multibyte_locale = 0;
    if (cpinfo.max > 1) {
        for (p = (u8 *)(cpinfo.lead); *p && p[1]; p += 2) {
            for (r = *p; r <= p[1]; r++) {
                g_00de4520[r + 1] |= 4;
            }
        }
        for (r = 1; r < 255; r++) {
            g_00de4520[r + 1] |= 8;
        }
        multibyte_locale = fn_00948654(codepage);
        is_multibyte_codepage = 1;
    } else {
        is_multibyte_codepage = 0;
    }
    for (r = 0; r < 6; r++) {
        g_00de4410[r] = 0;
    }
    fn_009486b0();
    return 0;
    }
    if (is_system_codepage) {
        fn_00948687();
        fn_009486b0();
        return 0;
    }
    return -1;
}
