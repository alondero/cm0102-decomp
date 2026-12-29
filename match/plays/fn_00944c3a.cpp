#include "game.h"
extern "C" u32 (__stdcall *g_00967220)(u32);
/* closesocket of Windows */

extern "C" u32 __stdcall fn_00944c3a(u32 first)
{
    return g_00967220(first);
}
