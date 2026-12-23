#include "match.h"

extern "C" u8 g_00a80288[];
extern "C" u8 g_00dd70a8[];
s8 *fn_0066f4e0(u32, s8 *);

u32 fn_00839570()
{
    fn_0066f4e0((u32)g_00dd70a8, (s8 *)g_00a80288);
    return (u32)g_00dd70a8;
}
