#include "match.h"
/* DirectDrawCreate of Windows */
extern "C" u32 (__stdcall *g_0096700c)(u32, u32, u32);

extern "C" u32 __stdcall fn_00944c1c(u32 a1, u32 a2, u32 a3)
{
    return g_0096700c(a1, a2, a3);
}
