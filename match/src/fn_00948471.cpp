#include "match.h"
#pragma optimize("s", on)

struct CPINFO { u32 max; u8 def[2]; u8 lead[12]; u8 pad[2]; };
struct CP6 { u32 a, b, c; };
extern "C" s32 g_00de3004;
typedef s32 (__stdcall *GCPI)(u32, CPINFO *);
extern "C" GCPI g_00967128;
extern "C" u32 g_00de4408;
extern "C" u8 g_00de4520[];
extern "C" u32 g_00de4624;
extern "C" s32 g_00de441c;
extern "C" u16 g_00de4410[];
struct CI { u32 cp; u16 mbulinfo[6]; u8 ranges[4][8]; };
extern "C" CI g_00ad6c58[];
extern "C" u8 g_00ad6c50[];
extern "C" u32 fn_0094860a(u32);
extern "C" u32 fn_00948654(u32);
extern "C" void fn_00948687();
extern "C" void fn_009486b0();

extern "C" s32 fn_00948471(u32 codepage)
{
    CPINFO cpinfo;
    u32 i;
    s32 n;
    u32 r;
    u8 *p;
    codepage = fn_0094860a(codepage);
    if (codepage == g_00de4408) {
        return 0;
    }
    if (codepage == 0) {
        fn_00948687();
        fn_009486b0();
        return 0;
    }
    for (n = 0; n < 5; n++) {
        if (g_00ad6c58[n].cp == codepage) {
            for (r = 0; r < 257; r++) {
                g_00de4520[r] = 0;
            }
            for (i = 0; i < 4; i++) {
                for (p = g_00ad6c58[n].ranges[i]; *p && p[1]; p += 2) {
                    for (r = *p; r <= p[1]; r++) {
                        g_00de4520[r + 1] |= g_00ad6c50[i];
                    }
                }
            }
            g_00de4408 = codepage;
            g_00de441c = 1;
            g_00de4624 = fn_00948654(codepage);
            *(CP6 *)g_00de4410 = *(CP6 *)g_00ad6c58[n].mbulinfo;
            fn_009486b0();
            return 0;
        }
    }
    if (g_00967128(codepage, &cpinfo) == 1) {
    for (r = 0; r < 257; r++) {
                g_00de4520[r] = 0;
            }
    g_00de4408 = codepage;
    g_00de4624 = 0;
    if (cpinfo.max > 1) {
        for (p = cpinfo.lead; *p && p[1]; p += 2) {
            for (r = *p; r <= p[1]; r++) {
                g_00de4520[r + 1] |= 4;
            }
        }
        for (r = 1; r < 255; r++) {
            g_00de4520[r + 1] |= 8;
        }
        g_00de4624 = fn_00948654(codepage);
        g_00de441c = 1;
    } else {
        g_00de441c = 0;
    }
    for (r = 0; r < 6; r++) {
        g_00de4410[r] = 0;
    }
    fn_009486b0();
    return 0;
    }
    if (g_00de3004) {
        fn_00948687();
        fn_009486b0();
        return 0;
    }
    return -1;
}
