#include "game.h"
extern "C" u32 (__stdcall *g_0096724c)(u32, u32, u32);
/* connect of Windows */

extern "C" u32 __stdcall fn_00944c82(u32 first, u32 second, u32 third)
{
    return g_0096724c(first, second, third);
}
