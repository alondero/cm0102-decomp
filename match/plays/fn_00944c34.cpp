#include "game.h"
extern "C" u32 (__stdcall *g_0096721c)();
/* WSACleanup of Windows */

extern "C" u32 __stdcall fn_00944c34()
{
    return g_0096721c();
}
