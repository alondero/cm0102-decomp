#include "match.h"

extern "C" __declspec(noreturn) void fn_0094791c(s32, s32);

s32 fn_00944180(s32 a1, s32 a2)
{
    *(s32 *)(a1 + 156) = 0x5500aaff;
    fn_0094791c(a1 + 16, a2);
}
