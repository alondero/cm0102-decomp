#include "game.h"
extern "C" u32 (__stdcall *g_00967218)(u32, u32);
/* WSAStartup of Windows */

extern "C" u32 __stdcall fn_00944c2e(u32 first, u32 second)
{
    return g_00967218(first, second);
}
