#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de3118[];
extern "C" void fn_0094c9c3();

extern "C" void fn_0094c9ae()
{
    if (*(s32 *)g_00de3118 == 0) {
        fn_0094c9c3();
        *(s32 *)g_00de3118 += 1;
    }
}
