#include "match.h"
#pragma optimize("s", on)

extern "C" void fn_0095345b(s32, s32, s32);

extern "C" void fn_009533ca(s32 a1, s32 a2, s32 a3, s32 a4)
{
    fn_0095345b(a1, a2, (u32)&a3);
}
