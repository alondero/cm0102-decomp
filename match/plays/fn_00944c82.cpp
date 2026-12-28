#include "match.h"
/* connect of Windows */
extern "C" u32 (__stdcall *g_0096724c)(u32, u32, u32);

extern "C" u32 __stdcall fn_00944c82(u32 a1, u32 a2, u32 a3)
{
    return g_0096724c(a1, a2, a3);
}
