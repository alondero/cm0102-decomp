#include "match.h"

extern "C" s32 g_00b74350;
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);
struct T {
    s8 fn_007c1950(s32);
};

s32 fn_008bb6d0(s32 a1, s32 a2)
{
    u8 whole_frame[400];


    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    if (a1 == 0) {
        return 1;
    }
    if (a2 == 0) {
        return -1;
    }
    v4 = *(s32 *)a1;
    if (v4 == 0) {
        return 1;
    }
    if (*(s32 *)a2 == 0) {
        return -1;
    }
    v2 = ((T *)g_00b74350)->fn_007c1950(*(s32 *)(v4 + 97));
    v1 = ((T *)g_00b74350)->fn_007c1950(*(s32 *)(*(s32 *)a2 + 97)) - v2;
    if (v1 == 0) {
        v3 = *(s32 *)a1;
        if (v3 == 0) {
            return 1;
        }
        if (*(s32 *)a2 == 0) {
            return -1;
        }
        fn_0053dba0(v3, (u32)(*(u8 (*)[200])(whole_frame + 200)), 200, 3);
        fn_0053dba0(*(s32 *)a2, (u32)(*(u8 (*)[200])(whole_frame + 0)), 200, 3);
        return fn_0090c1d0((u32)(*(u8 (*)[200])(whole_frame + 200)), (u32)(*(u8 (*)[200])(whole_frame + 0)), 1, 0);
    }
    return v1;
}
