#include "match.h"
/* PrintDlgA of Windows */
extern "C" u32 (__stdcall *g_00967260)(u32);

extern "C" u32 __stdcall fn_00944c16(u32 a1)
{
    return g_00967260(a1);
}
