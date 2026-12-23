#include "match.h"

s32 fn_0090c1d0(s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);

s32 fn_00540080(s32 a1, s32 a2)
{
    u8 local_fa0[2000];
    u8 local_7d0[2000];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v4 = *(s32 *)a1;
    v2 = *(s32 *)a2;
    *(s8 *)local_7d0 = 0;
    if (v4 != 0) {
        v3 = v4 + 56;
        if (v3 != 0) {
            strcpy((s8 *)local_7d0, (s8 *)v3);
        }
    }
    *(s8 *)local_fa0 = 0;
    if (v2 != 0) {
        v1 = v2 + 56;
        if (v1 != 0) {
            strcpy((s8 *)local_fa0, (s8 *)v1);
        }
    }
    return fn_0090c1d0((u32)local_7d0, (u32)local_fa0, 1, 0);
}
