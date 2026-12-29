#include "game.h"
extern "C" u32 (__stdcall *g_00967158)(u32, u32, u32, u32);
/* RtlUnwind of Windows */

extern "C" u32 __stdcall fn_009532a0(u32 value, u32 value_2, u32 value_3, u32 value_4)
{
    return g_00967158(value, value_2, value_3, value_4);
}
