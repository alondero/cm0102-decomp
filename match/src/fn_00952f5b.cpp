#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_009488e0(s32);
extern "C" s32 fn_0094c3a0(s32, s32);

extern "C" u32 fn_00952f5b(s32 a1)
{
    s32 v1;
    if (a1 != 0) {
        v1 = fn_00944e46(fn_009488e0(a1) + 1);
        if (v1 != 0) {
            return fn_0094c3a0(v1, a1);
        }
    }
    return 0;
}
