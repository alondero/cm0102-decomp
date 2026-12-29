#include "game.h"
extern "C" u32 (__stdcall *g_00967240)(u32, u32);
/* listen of Windows */

extern "C" u32 __stdcall fn_00944c70(u32 first, u32 second)
{
    return g_00967240(first, second);
}
