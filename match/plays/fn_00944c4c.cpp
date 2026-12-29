#include "game.h"
extern "C" u32 (__stdcall *g_0096722c)();
/* WSAGetLastError of Windows */

extern "C" u32 __stdcall fn_00944c4c()
{
    return g_0096722c();
}
