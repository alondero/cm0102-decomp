#include "game.h"
extern "C" u32 (__stdcall *g_00967260)(u32);
/* PrintDlgA of Windows */

extern "C" u32 __stdcall fn_00944c16(u32 first)
{
    return g_00967260(first);
}
