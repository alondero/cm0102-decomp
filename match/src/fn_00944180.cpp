#include "match.h"

extern "C" __declspec(noreturn) void fn_0094791c(s32, s32);

s32 fn_00944180(s32 pool, s32 code)
{
    *(s32 *)(pool + 156) = 0x5500aaff;
    fn_0094791c(pool + 16, code);
}
