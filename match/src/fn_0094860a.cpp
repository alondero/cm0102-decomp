#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_0094860a(u32 codepage)
{
    is_system_codepage &= 0;
    if (codepage == (u32)-2) {
        is_system_codepage = 1;
        return ((u32 (__stdcall *)())g_00967120)();
    }
    if (codepage == (u32)-3) {
        is_system_codepage = 1;
        return ((u32 (__stdcall *)())g_00967124)();
    }
    if (codepage == (u32)-4) {
        codepage = locale_codepage;
        is_system_codepage = 1;
    }
    return codepage;
}
