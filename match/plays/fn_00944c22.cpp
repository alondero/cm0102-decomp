#include "game.h"
extern "C" u32 (__stdcall *g_00967014)(u32, u32, u32);
/* DirectSoundCreate of Windows */

extern "C" u32 __stdcall fn_00944c22(u32 first, u32 second, u32 third)
{
    return g_00967014(first, second, third);
}
