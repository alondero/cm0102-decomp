#include "match.h"

extern "C" u8 g_00adab33[];
void fn_0053dba0(s32, s32, s32, s8);
s32 fn_0090c1d0(s32, s32, s32, s32);

s32 fn_00485ed0(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    v2 = *(s32 *)a1;
    v1 = *(s32 *)a2;
    if (v2 == 0) {
        return 1;
    }
    if (v1 == 0) {
        return -1;
    }
    v5 = *(s8 *)(v1 + 109);
    v3 = 0;
    if (v5 == 1) {
        v3 = 4;
    } else {
        if (v5 == 2) {
            v3 = 3;
        } else {
            if (v5 == 4) {
                v3 = 2;
            } else {
                if (v5 == 0) {
                    v3 = 1;
                }
            }
        }
    }
    v4 = *(s8 *)(v2 + 109);
    if (v4 == 1) {
        v3 = v3 - 4;
    } else {
        if (v4 == 2) {
            v3 = v3 - 3;
        } else {
            if (v4 == 4) {
                v3 = v3 - 2;
            } else {
                if (v4 == 0) {
                    v3 = v3 - 1;
                }
            }
        }
    }
    if (v3 != 0) {
        return v3;
    }
    v2 = *(s32 *)a1;
    v1 = *(s32 *)a2;
    if (v2 == 0) {
        return 1;
    }
    if (v1 == 0) {
        return -1;
    }
    fn_0053dba0(v2, (u32)local_c8, 200, *(s8 *)g_00adab33);
    fn_0053dba0(v1, (u32)local_190, 200, *(s8 *)g_00adab33);
    return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}
