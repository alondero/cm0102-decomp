#include "match.h"
#pragma optimize("s", on)

extern "C" u32 *g_00de4634;
extern "C" u32 *g_00de4638;
extern "C" u32 *fn_00945667(u32 *, u32);
extern "C" u32 fn_0094bef1(u32 *);

extern "C" u32 fn_0094620d(u32 value)
{
    if (fn_0094bef1(g_00de4638) < (u32)((u8 *)g_00de4634 - (u8 *)g_00de4638 + 4)) {
        u32 *p = fn_00945667(g_00de4638, fn_0094bef1(g_00de4638) + 16);
        if (p == 0) {
            return 0;
        }
        g_00de4634 = &p[g_00de4634 - g_00de4638];
        g_00de4638 = p;
    }
    *g_00de4634++ = value;
    return value;
}
