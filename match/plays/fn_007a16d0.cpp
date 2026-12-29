#include "game.h"
extern "C" __declspec(dllimport) void __stdcall GlobalMemoryStatus(s32);

s32 get_physical_memory_megabytes()
{
    s32 values[8];
    values[0] = 32;
    GlobalMemoryStatus((u32)values);
    return values[2] / 0x100000;
}
