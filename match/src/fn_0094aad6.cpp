#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_0094a80f(s32, s32, s32, s32);
extern "C" s32 fn_0094a913(s32, s32, s32);
extern "C" s32 fn_0094a9f1(s32, s32, s32, s32);

extern "C" u32 fn_0094aad6(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    if (a3 != 101 && a3 != 69) {
        if (a3 == 102) {
            return fn_0094a913(a1, a2, a4);
        }
        return fn_0094a9f1(a1, a2, a4, a5);
    }
    return fn_0094a80f(a1, a2, a4, a5);
}
