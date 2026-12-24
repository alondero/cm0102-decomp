#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_00945ae0(s32, s32, s32);

extern "C" s32 fn_00945b00(s32 a1, s32 a2)
{
    return fn_00945ae0(a1, a2, 64);
}
