#include "match.h"
/* EnumPrintersA of Windows */
extern "C" u32 (__stdcall *g_0096720c)(u32, u32, u32, u32, u32, u32, u32);

extern "C" u32 __stdcall fn_00944c10(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7)
{
    return g_0096720c(a1, a2, a3, a4, a5, a6, a7);
}
