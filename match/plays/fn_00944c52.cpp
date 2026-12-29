#include "game.h"
extern "C" u32 (__stdcall *g_00967230)(u32, u32, u32, u32);
/* send of Windows */

extern "C" u32 __stdcall fn_00944c52(u32 first, u32 second, u32 third, u32 fourth)
{
    return g_00967230(first, second, third, fourth);
}
