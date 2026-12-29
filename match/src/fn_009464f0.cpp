#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_00947c67(s32, s32, s32);
extern "C" s32 fn_0094c034(s32);
extern "C" void fn_0094c0c1(s32, s32);

extern "C" u32 fn_009464f0(s32 value, s32 value_2, s32 value_3)
{
    s32 value_4 = fn_0094c034(value);
    s32 result = fn_00947c67(value, value_2, (u32)&value_3);
    fn_0094c0c1(value_4, value);
    return result;
}
