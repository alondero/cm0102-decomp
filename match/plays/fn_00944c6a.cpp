#include "match.h"
/* recvfrom of Windows */
extern "C" u32 (__stdcall *g_0096723c)(u32, u32, u32, u32, u32, u32);

extern "C" u32 __stdcall fn_00944c6a(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6)
{
    return g_0096723c(a1, a2, a3, a4, a5, a6);
}
