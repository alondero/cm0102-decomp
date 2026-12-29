#include "game.h"
extern "C" u32 (__stdcall *g_00967228)(u32, u32, u32);
/* gethostbyaddr of Windows */

extern "C" u32 __stdcall fn_00944c46(u32 first, u32 second, u32 third)
{
    return g_00967228(first, second, third);
}
