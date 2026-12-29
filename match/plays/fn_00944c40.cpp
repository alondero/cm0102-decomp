#include "game.h"
extern "C" u32 (__stdcall *g_00967224)(u32, u32, u32);
/* accept of Windows */

extern "C" u32 __stdcall fn_00944c40(u32 first, u32 second, u32 third)
{
    return g_00967224(first, second, third);
}
