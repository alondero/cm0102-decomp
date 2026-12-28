#include "match.h"
/* closesocket of Windows */
extern "C" u32 (__stdcall *g_00967220)(u32);

extern "C" u32 __stdcall fn_00944c3a(u32 a1)
{
    return g_00967220(a1);
}
