#include "game.h"
extern "C" u32 (__stdcall *g_00967238)(u32, u32, u32, u32, u32, u32);
/* sendto of Windows */

extern "C" u32 __stdcall fn_00944c5e(u32 first, u32 second, u32 third, u32 fourth, u32 fifth, u32 sixth)
{
    return g_00967238(first, second, third, fourth, fifth, sixth);
}
