#include "game.h"
extern "C" u32 (__stdcall *g_0096700c)(u32, u32, u32);
/* DirectDrawCreate of Windows */

extern "C" u32 __stdcall fn_00944c1c(u32 first, u32 second, u32 third)
{
    return g_0096700c(first, second, third);
}
