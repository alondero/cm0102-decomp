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

s32 compare_by_nationality(s32 left, s32 right)
{
    char one[200];
    char two[200];
    s32 p = rec(left);
    s32 q = rec(right);
    s32 x = *(s32 *)(p + 26);
    s32 y = *(s32 *)(q + 26);
    if (x == 0) {
        return 1;
    }
    if (y == 0) {
        return -1;
    }
    strcpy(one, (char *)(s8 *)(x + 83));
    strcpy(two, (char *)(s8 *)(y + 83));
    s32 d = here::fn_0090c1d0((u32)one, (u32)two, 1, 0);
    if (d != 0) {
        return d;
    }
    return by_name(rec(left), rec(right));
}
