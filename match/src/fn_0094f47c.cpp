#include "match.h"
#pragma optimize("s", on)
extern "C" __declspec(dllimport) u32 __stdcall SetUnhandledExceptionFilter(u32);
extern "C" u32 g_00de325c;

extern "C" void restore_exception_filter()
{
    SetUnhandledExceptionFilter(g_00de325c);
}
