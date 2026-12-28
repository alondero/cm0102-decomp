#include "match.h"
/* WSAGetLastError of Windows */
extern "C" u32 (__stdcall *g_0096722c)();

extern "C" u32 __stdcall fn_00944c4c()
{
    return g_0096722c();
}
