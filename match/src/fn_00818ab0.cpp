#include "game.h"
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_0053dba0(s32, s32, s32, u8);
    s32 fn_0090c1d0(s32, s32, s32, s32);
}
inline s32 rec(s32 a) { return *(s32 *)g_00ae23bc + *(s32 *)(a + 12) * 110; }
inline s32 by_name(s32 a, s32 b) {
    u8 local_190[200];
    u8 local_c8[200];
    here::fn_0053dba0(a, (u32)local_c8, 200, 3);
    here::fn_0053dba0(b, (u32)local_190, 200, 3);
    return here::fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}
inline s8 best(s32 p) { s8 a = *(s8 *)(p + 41); s8 b = *(s8 *)(p + 42); return a > b ? a : b; }

s32 compare_by_best_value(s32 left, s32 right)
{
    s8 q = best(right);
    s8 p = best(left);
    s8 d = q - p;
    if (d != 0) {
        return d;
    }
    return by_name(rec(left), rec(right));
}
