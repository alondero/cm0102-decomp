#include "game.h"
extern "C" u32 (__stdcall *g_00967250)(u32, u32, u32, u32, u32);
/* setsockopt of Windows */

extern "C" u32 __stdcall fn_00944c88(u32 first, u32 second, u32 third, u32 fourth, u32 fifth)
{
    return g_00967250(first, second, third, fourth, fifth);
}
