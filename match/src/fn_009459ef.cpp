#include "match.h"
#pragma optimize("s", on)


extern "C" void fn_009459ef(u32 a1, u32 a2)
{
    s32 v1;
    while (a1 < a2) {
        v1 = *(s32 *)a1;
        if (v1 != 0) {
            ((void (*)())v1)();
        }
        a1 = a1 + 4;
    }
}
