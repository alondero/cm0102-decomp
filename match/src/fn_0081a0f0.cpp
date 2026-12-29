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

s32 compare_by_role_score(s32 left, s32 right)
{
    s32 p = rec(left);
    s32 q = rec(right);
    float left_score = ((PlayerStats2 *)player_stats)->get_weighted_stat((Player *)*(s32 *)(p + 97), 6, *(s8 *)(player_search_options + 8), 6.5f);
    float right_score = ((PlayerStats2 *)player_stats)->get_weighted_stat((Player *)*(s32 *)(q + 97), 6, *(s8 *)(player_search_options + 8), 6.5f);
    if (right_score > left_score) {
        return 1;
    }
    if (right_score < left_score) {
        return -1;
    }
    return by_name(rec(left), rec(right));
}
