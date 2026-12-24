#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b74448[];
void fn_0053dba0(s32, s32, s32, u8);
s32 fn_0090c1d0(s32, s32, s32, s32);
struct T {
    double fn_007bd960();
    s32 fn_007f8610(s32);
};

inline s32 rec(s32 a) { return *(s32 *)g_00ae23bc + *(s32 *)(a + 12) * 110; }
inline s32 by_name(s32 a, s32 b) {
    u8 local_190[200];
    u8 local_c8[200];
    fn_0053dba0(a, (u32)local_c8, 200, 3);
    fn_0053dba0(b, (u32)local_190, 200, 3);
    return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}
s32 fn_00819190(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    double v3;
    double v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 p = rec(a1);
    s32 q = rec(a2);
    v9 = *(s32 *)(a2 + 12);
    v5 = ((T *)*(s32 *)g_00b74448)->fn_007f8610(p);
    v6 = ((T *)*(s32 *)g_00b74448)->fn_007f8610(q);
    if (v5 == 0) {
        if (v6 == 0) {
                    return by_name(rec(a1), rec(a2));
        }
    } else {
        if (v6 == 0) {
            return -1;
        }
        v4 = ((T *)v6)->fn_007bd960();
        v3 = v4 - ((T *)v5)->fn_007bd960();
        if (v3 > 0.0) {
        } else {
            if (v3 < 0.0) {
                return -1;
            }
                    return by_name(rec(a1), rec(a2));
        }
    }
    return 1;
}
