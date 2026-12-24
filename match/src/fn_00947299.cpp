#include "match.h"
#pragma optimize("s", on)

struct FT9 { u32 lo; u32 hi; };
typedef void (__stdcall *G)(FT9 *);
extern "C" G g_00967144;
extern "C" unsigned __int64 g_00de2ff0;

extern "C" u32 fn_00947299()
{
    FT9 ft;
    unsigned __int64 t;
    g_00967144(&ft);
    t = (unsigned __int64)ft.hi * 0x100000000 - g_00de2ff0 + ft.lo;
    return (u32)(t / 10000);
}
