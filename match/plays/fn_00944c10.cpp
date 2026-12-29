#include "game.h"
extern "C" u32 (__stdcall *g_0096720c)(u32, u32, u32, u32, u32, u32, u32);
/* EnumPrintersA of Windows */

extern "C" u32 __stdcall fn_00944c10(u32 first, u32 second, u32 third, u32 fourth, u32 fifth, u32 sixth, u32 seventh)
{
    return g_0096720c(first, second, third, fourth, fifth, sixth, seventh);
}
