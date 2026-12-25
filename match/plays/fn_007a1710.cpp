#include "match.h"

extern "C" __declspec(dllimport) void __stdcall GlobalMemoryStatus(s32);

u32 fn_007a1710()
{
    u8 local_20[32];
    *(s32 *)local_20 = 32;
    GlobalMemoryStatus((u32)local_20);
    return (u32)(*(s32 *)(local_20 + 20) + *(s32 *)(local_20 + 12)) >> 20;
}
