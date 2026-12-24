#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00dd6cc8[];
extern "C" u8 g_00dd6ccc[];
void fn_0053dba0(s32, s32, s32, s32);
u8 fn_005431e0(s32, s8);
s8 fn_00543280(s32, s32, u8);
s32 fn_0090c1d0(s32, s32, s32, s32);

inline s32 rec(s32 a) { return *(s32 *)g_00ae23bc + *(s32 *)(a + 12) * 110; }
inline s32 by_name(s32 a, s32 b) {
    u8 local_190[200];
    u8 local_c8[200];
    fn_0053dba0(a, (u32)local_c8, 200, 3);
    fn_0053dba0(b, (u32)local_190, 200, 3);
    return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}
s32 fn_0081a220(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v5 = -1;
    v4 = 255;
    s32 p = rec(a1);
    s32 q = rec(a2);
    v8 = p;
    v6 = q;
    if (fn_00543280(*(s32 *)g_00dd6ccc, v8, *(s8 *)(*(s32 *)g_00dd6cc8 + 9)) != 0) {
        v4 = fn_005431e0(v8, *(s8 *)(*(s32 *)g_00dd6cc8 + 9));
    }
    if (fn_00543280(*(s32 *)g_00dd6ccc, v6, *(s8 *)(*(s32 *)g_00dd6cc8 + 9)) != 0) {
        v5 = fn_005431e0(v6, *(s8 *)(*(s32 *)g_00dd6cc8 + 9));
    }
    v3 = v5 - v4;
    if (v3 != 0) {
        return v3;
    }
    return by_name(rec(a1), rec(a2));
}
