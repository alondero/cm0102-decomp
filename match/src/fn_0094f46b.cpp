#include "match.h"
#pragma optimize("s", on)
extern "C" __declspec(dllimport) u32 __stdcall SetUnhandledExceptionFilter(u32);
extern "C" u32 g_00de325c;
extern "C" s32 __stdcall fn_0094f425(u32);

extern "C" void watch_uncaught_exceptions()
{
    g_00de325c = SetUnhandledExceptionFilter((u32)fn_0094f425);
}
