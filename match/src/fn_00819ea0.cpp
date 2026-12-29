#include "game.h"
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_0053dba0(s32, s32, s32, s32);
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
inline s8 nation(s32 p) { s8 v = 0; if (*(s32 *)(p + 57) != 0) { v = *(s8 *)(p + 61); } else if (*(s32 *)(p + 36) != 0 && *(s8 *)(p + 40) != 11) { v = *(s8 *)(p + 40); } if (v == 0) { v = 100; } return v; }

s32 compare_by_nation_order(s32 left, s32 right)
{
    s32 p = rec(left);
    s32 q = rec(right);
    s8 one = nation(p);
    s8 two = nation(q);
    s8 d = one - two;
    if (d != 0) {
        return d;
    }
    return by_name(rec(left), rec(right));
}
