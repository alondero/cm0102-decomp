#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_00947c67(s32, s32, s32);
extern "C" s32 fn_0094c034(s32);
extern "C" void fn_0094c0c1(s32, s32);

extern "C" u32 fn_009464f0(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    s32 v2;
    v2 = fn_0094c034(a1);
    v1 = fn_00947c67(a1, a2, (u32)&a3);
    fn_0094c0c1(v2, a1);
    return v1;
}
