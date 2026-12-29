#include "game.h"
extern "C" u32 (__stdcall *g_00967258)(u32);
/* htons of Windows */

extern "C" u32 __stdcall fn_00944c64(u32 first)
{
    return g_00967258(first);
}
