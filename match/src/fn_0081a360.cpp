#include "game.h"
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_0053dba0(s32, s32, s32, s32);
    s32 fn_00543f30(s32, s8);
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

s32 compare_by_staff_attribute(s32 left, s32 right)
{
    s32 p = rec(left);
    s32 q = rec(right);
    s8 right_level = here::fn_00543f30(q, *(s8 *)(player_search_options + 9));
    s8 left_level = here::fn_00543f30(p, *(s8 *)(player_search_options + 9));
    s8 difference = right_level - left_level;
    if (difference != 0) {
        return difference;
    }
    return by_name(rec(left), rec(right));
}
