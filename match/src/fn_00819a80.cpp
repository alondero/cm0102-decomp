#include "match.h"

extern "C" u8 g_00ae23bc[];
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);

inline s32 rec(s32 a) { return *(s32 *)g_00ae23bc + *(s32 *)(a + 12) * 110; }
inline s32 by_name(s32 a, s32 b) {
    u8 local_190[200];
    u8 local_c8[200];
    fn_0053dba0(a, (u32)local_c8, 200, 3);
    fn_0053dba0(b, (u32)local_190, 200, 3);
    return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}
s32 fn_00819a80(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 p = rec(a1);
    s32 q = rec(a2);
    v11 = p;
    v7 = q;
    v9 = *(s32 *)(v11 + 57);
    if (v9 == 0) {
        v10 = *(s32 *)(v11 + 36);
        if (v10 != 0 && *(s8 *)(v11 + 40) != 11) {
            v9 = v10;
        }
    }
    v5 = *(s32 *)(v7 + 57);
    if (v5 == 0) {
        v6 = *(s32 *)(v7 + 36);
        if (v6 != 0 && *(s8 *)(v7 + 40) != 11) {
            v5 = v6;
        }
    }
    if (v9 == 0) {
        return 1;
    }
    if (v5 == 0) {
        return -1;
    }
    v2 = fn_0090c1d0(v9 + 56, v5 + 56, 1, 0);
    if (v2 == 0) {
    return by_name(rec(a1), rec(a2));
    }
    return v2;
}
