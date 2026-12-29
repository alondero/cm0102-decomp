#include "game.h"
extern "C" u32 (__stdcall *g_0096723c)(u32, u32, u32, u32, u32, u32);
/* recvfrom of Windows */

extern "C" u32 __stdcall fn_00944c6a(u32 first, u32 second, u32 third, u32 fourth, u32 fifth, u32 sixth)
{
    return g_0096723c(first, second, third, fourth, fifth, sixth);
}
