#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de4630[];
extern "C" void fn_00948471(s32);

extern "C" void fn_00948835()
{
    if (*(s32 *)g_00de4630 == 0) {
        fn_00948471(-3);
        *(s32 *)g_00de4630 = 1;
    }
}
