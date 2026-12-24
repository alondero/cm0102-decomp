#include "match.h"
#pragma optimize("s", on)


extern "C" u32 fn_0094f833(s32 a1)
{
    s32 v1;
    v1 = 0;
    while (v1 < 3) {
        if (*(s32 *)a1 != 0) {
            return 0;
        }
        v1 = v1 + 1;
        a1 = a1 + 4;
    }
    return 1;
}
