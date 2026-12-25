#include "match.h"

extern "C" __declspec(dllimport) void __stdcall GlobalMemoryStatus(s32);

s32 fn_007a16d0()
{
    u8 local_20[32];
    *(s32 *)local_20 = 32;
    GlobalMemoryStatus((u32)local_20);
    return *(s32 *)(local_20 + 8) / 0x100000;
}
