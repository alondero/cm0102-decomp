#include "match.h"
/* recv of Windows */
extern "C" u32 (__stdcall *g_00967234)(u32, u32, u32, u32);

extern "C" u32 __stdcall fn_00944c58(u32 a1, u32 a2, u32 a3, u32 a4)
{
    return g_00967234(a1, a2, a3, a4);
}
