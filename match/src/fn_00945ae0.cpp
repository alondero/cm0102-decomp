#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_0094b070(s32, s32, s32, s32);
extern "C" s32 fn_0094b1e0();

extern "C" s32 fn_00945ae0(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    v1 = fn_0094b1e0();
    if (v1 == 0) {
        return v1;
    }
    return fn_0094b070(a1, a2, a3, v1);
}
