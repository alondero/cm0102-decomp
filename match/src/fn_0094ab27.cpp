#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_009488e0(s32);
extern "C" void fn_0094f0f0(s32, s32, s32);

extern "C" void fn_0094ab27(s32 a1, s32 a2)
{
    if (a2 != 0) {
        fn_0094f0f0(a1 + a2, a1, fn_009488e0(a1) + 1);
    }
}
