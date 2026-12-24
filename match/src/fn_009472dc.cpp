#include "match.h"
#pragma optimize("s", on)

struct FT9 { u32 lo; u32 hi; };
typedef void (__stdcall *G)(FT9 *);
extern "C" G g_00967144;
extern "C" unsigned __int64 g_00de2ff0;

extern "C" void fn_009472dc()
{
    FT9 ft;
    g_00967144(&ft);
    g_00de2ff0 = (unsigned __int64)ft.hi * 0x100000000 + ft.lo;
}
