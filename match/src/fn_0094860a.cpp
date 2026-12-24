#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00967120[];
extern "C" u8 g_00967124[];
extern "C" u8 g_00de3004[];
extern "C" u8 g_00de3058[];

extern "C" u32 fn_0094860a(u32 codepage)
{
    *(u32 *)g_00de3004 &= 0;
    if (codepage == (u32)-2) {
        *(u32 *)g_00de3004 = 1;
        return ((u32 (__stdcall *)())*(u32 *)g_00967120)();
    }
    if (codepage == (u32)-3) {
        *(u32 *)g_00de3004 = 1;
        return ((u32 (__stdcall *)())*(u32 *)g_00967124)();
    }
    if (codepage == (u32)-4) {
        codepage = *(u32 *)g_00de3058;
        *(u32 *)g_00de3004 = 1;
    }
    return codepage;
}
