#include "game.h"
extern "C" u32 (__stdcall *g_00967244)(u32, u32, u32);
/* bind of Windows */

extern "C" u32 __stdcall fn_00944c76(u32 first, u32 second, u32 third)
{
    return g_00967244(first, second, third);
}
