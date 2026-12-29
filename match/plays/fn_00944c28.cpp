#include "game.h"
extern "C" u32 (__stdcall *g_00967214)(u32, u32);
/* gethostname of Windows */

extern "C" u32 __stdcall fn_00944c28(u32 first, u32 second)
{
    return g_00967214(first, second);
}
