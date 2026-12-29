#include "game.h"
extern "C" __declspec(dllimport) void __stdcall GlobalMemoryStatus(s32);

u32 get_total_memory_megabytes()
{
    s32 values[8];
    values[0] = 32;
    GlobalMemoryStatus((u32)values);
    return (u32)(values[5] + values[3]) >> 20;
}
