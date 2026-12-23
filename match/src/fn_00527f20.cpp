#include "match.h"

extern "C" u8 g_009670f4[];
extern "C" u8 g_00ae2340[];
extern "C" u8 g_00ae238c[];
extern "C" u8 g_00ae23e4[];
extern "C" void fn_009452ca(s32);

void fn_00527f20()
{
    s32 v1;
    v1 = *(s32 *)g_00ae23e4;
    if (v1 != 0) {
        if (*(s32 *)g_00ae2340 != 0) {
            (*(void (__stdcall **)(s32))g_009670f4)(v1);
        } else {
            fn_009452ca(v1);
        }
        *(s32 *)g_00ae23e4 = 0;
        *(s32 *)g_00ae238c = 0;
    }
}
