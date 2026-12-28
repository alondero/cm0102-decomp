#include "match.h"
/* ioctlsocket of Windows */
extern "C" u32 (__stdcall *g_00967248)(u32, u32, u32);

extern "C" u32 __stdcall fn_00944c7c(u32 a1, u32 a2, u32 a3)
{
    return g_00967248(a1, a2, a3);
}
