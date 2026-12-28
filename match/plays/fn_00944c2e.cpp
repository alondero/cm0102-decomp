#include "match.h"
/* WSAStartup of Windows */
extern "C" u32 (__stdcall *g_00967218)(u32, u32);

extern "C" u32 __stdcall fn_00944c2e(u32 a1, u32 a2)
{
    return g_00967218(a1, a2);
}
