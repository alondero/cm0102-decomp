#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de4408[];
extern "C" u8 g_00de4410[];
extern "C" u8 g_00de441c[];
extern "C" u8 g_00de4520[];
extern "C" u8 g_00de4624[];
extern "C" s32 *memset(s32 *, s32, u32);

extern "C" void fn_00948687()
{
    memset((s32 *)g_00de4520, 0, 257);
    *(s32 *)g_00de4408 = 0;
    *(s32 *)g_00de441c = 0;
    *(s32 *)g_00de4624 = 0;
    memset((s32 *)g_00de4410, 0, 12);
}
