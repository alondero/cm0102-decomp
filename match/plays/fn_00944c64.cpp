#include "match.h"
/* htons of Windows */
extern "C" u32 (__stdcall *g_00967258)(u32);

extern "C" u32 __stdcall fn_00944c64(u32 a1)
{
    return g_00967258(a1);
}
