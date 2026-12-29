#include "game.h"
extern "C" u32 (__stdcall *g_00967248)(u32, u32, u32);
/* ioctlsocket of Windows */

extern "C" u32 __stdcall fn_00944c7c(u32 first, u32 second, u32 third)
{
    return g_00967248(first, second, third);
}
