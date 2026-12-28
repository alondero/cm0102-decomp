#include "match.h"
/* gethostbyaddr of Windows */
extern "C" u32 (__stdcall *g_00967228)(u32, u32, u32);

extern "C" u32 __stdcall fn_00944c46(u32 a1, u32 a2, u32 a3)
{
    return g_00967228(a1, a2, a3);
}
