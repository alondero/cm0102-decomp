#include "match.h"
/* listen of Windows */
extern "C" u32 (__stdcall *g_00967240)(u32, u32);

extern "C" u32 __stdcall fn_00944c70(u32 a1, u32 a2)
{
    return g_00967240(a1, a2);
}
