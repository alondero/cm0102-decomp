#include "match.h"
extern "C" __declspec(dllimport) s32 __stdcall LoadLibraryA(s32);
extern "C" __declspec(dllimport) s32 __stdcall GetProcAddress(s32, s32);
extern "C" __declspec(dllimport) void __stdcall FreeLibrary(s32);
extern "C" __declspec(dllimport) void __stdcall GetSystemInfo(s32);

extern "C" u8 g_009670b4[];
extern "C" u8 g_009670b8[];
extern "C" u8 g_009670bc[];
extern "C" u8 g_009670c0[];
extern "C" u8 g_00991944[];
extern "C" u8 g_009b5348[];
extern "C" u8 g_00a6a3c0[];
extern "C" u8 g_00a6a3cc[];
extern "C" u8 g_00de1f64[];
s32 fn_0090bde0(s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);

struct R16 { s32 a, b, c, d; };
s8 fn_007a1750()
{
    u8 local_24[36];
    R16 r;
    R16 t;
    s32 v1;
    s32 v6;
    fn_00944c9f((u32)g_00de1f64, (u32)g_00991944, fn_0090bde0((u32)g_009b5348, (u32)g_00a6a3cc));
    v6 = LoadLibraryA((u32)g_00de1f64);
    if (v6 != 0) {
        R16 *(*f)(R16 *, s32) = (R16 *(*)(R16 *, s32))GetProcAddress(v6, (u32)g_00a6a3c0);
        r = *f(&t, 0);
        FreeLibrary(v6);
        if (r.a != 0 || r.b != 0) {
            goto L4_l;
        }
    }
    r.c = 150;
L4_l:;
    ;
    GetSystemInfo((u32)local_24);
    v1 = *(s32 *)(local_24 + 24);
    if (v1 != 386 && v1 != 486 && v1 == 586) {
        if ((s16)r.c > 300) {
            return 0;
        }
        return (u8)((s16)r.c <= 200) + 1;
    }
    return 2;
}
