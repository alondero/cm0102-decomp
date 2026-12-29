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

s32 compare_by_marked_score(s32 left, s32 right)
{
    if (*(s8 *)(left + 44) == -1 && *(s8 *)(right + 44) != -1) {
        return 1;
    }
    if (*(s8 *)(left + 44) != -1 && *(s8 *)(right + 44) == -1) {
        return -1;
    }
    s8 d = *(s8 *)(right + 44) - *(s8 *)(left + 44);
    if (d != 0) {
        return d;
    }
    return by_name(rec(left), rec(right));
}
