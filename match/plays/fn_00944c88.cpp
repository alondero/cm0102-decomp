#include "match.h"
/* setsockopt of Windows */
extern "C" u32 (__stdcall *g_00967250)(u32, u32, u32, u32, u32);

extern "C" u32 __stdcall fn_00944c88(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5)
{
    return g_00967250(a1, a2, a3, a4, a5);
}
