#include "game.h"
extern "C" u32 (__stdcall *g_00967254)(u32, u32, u32);
/* socket of Windows */

extern "C" u32 __stdcall fn_00944c8e(u32 first, u32 second, u32 third)
{
    return g_00967254(first, second, third);
}
