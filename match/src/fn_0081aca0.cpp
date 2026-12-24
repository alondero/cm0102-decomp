#include "match.h"

extern "C" u8 g_0098e8c8[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23bc[];
void fn_0053dba0(s32, s32, s32, u8);
s32 fn_0090c1d0(s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    s32 fn_004cf5a0(s32);
    u8 fn_00868020(s32, s32);
};

inline s32 rec(s32 a) { return *(s32 *)g_00ae23bc + *(s32 *)(a + 12) * 110; }
inline s32 by_name(s32 a, s32 b) {
    u8 local_190[200];
    u8 local_c8[200];
    fn_0053dba0(a, (u32)local_c8, 200, 3);
    fn_0053dba0(b, (u32)local_190, 200, 3);
    return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}
struct Name { s32 first; u8 rest[28]; };
s32 fn_0081aca0(s32 a1, s32 a2)
{
    Name n1;
    Name n2;
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v12;
    v12 = *(s32 *)g_0098e8c8;
    n1.first = v12;
    memset((s32 *)n1.rest, 0, 26);
    n2.first = v12;
    memset((s32 *)n2.rest, 0, 26);
    s32 p = rec(a1);
    s32 q = rec(a2);
    v6 = -1;
    v5 = -1;
    if (p == 0) {
        return 1;
    }
    if (q == 0) {
        return -1;
    }
    v8 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(p);
    v7 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(q);
    if (v8 != 0) {
        v5 = ((T *)v8)->fn_00868020((u32)&n1, 30);
    }
    if (v7 != 0) {
        v6 = ((T *)v7)->fn_00868020((u32)&n2, 30);
    }
    v4 = v6 - v5;
    if (v4 != 0) {
        return v4;
    }
    v3 = strcmp((s8 *)&n1, (s8 *)&n2);
    if (v3 != 0) {
        return v3;
    }
    return by_name(rec(a1), rec(a2));
}
