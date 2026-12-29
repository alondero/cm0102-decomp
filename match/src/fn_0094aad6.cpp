#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_0094a80f(s32, s32, s32, s32);
extern "C" s32 fn_0094a913(s32, s32, s32);
extern "C" s32 fn_0094a9f1(s32, s32, s32, s32);

extern "C" u32 fn_0094aad6(s32 value, s32 value_2, s32 value_3, s32 value_4, s32 value_5)
{
    if (value_3 != 101 && value_3 != 69) {
        if (value_3 == 102) {
            return fn_0094a913(value, value_2, value_4);
        }
        return fn_0094a9f1(value, value_2, value_4, value_5);
    }
    return fn_0094a80f(value, value_2, value_4, value_5);
}
