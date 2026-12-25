#include "match.h"

extern "C" s32 g_00b63d28;
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);
struct T {
    s8 fn_0062c400(s32);
    s16 fn_0062c590(s32, s32);
};

s32 fn_008bb8d0(s32 a1, s32 a2)
{
    u8 whole_frame[400];


    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    if (a1 == 0) {
        return 1;
    }
    if (a2 == 0) {
        return -1;
    }
    v6 = *(s32 *)a1;
    if (v6 == 0) {
        return 1;
    }
    if (*(s32 *)a2 == 0) {
        return -1;
    }
    v5 = ((T *)g_00b63d28)->fn_0062c400(v6);
    v4 = v5 - ((T *)g_00b63d28)->fn_0062c400(*(s32 *)a2);
    if (v4 != 0) {
        return v4;
    }
    v3 = ((T *)g_00b63d28)->fn_0062c590(*(s32 *)a2, 1);
    v2 = v3 - ((T *)g_00b63d28)->fn_0062c590(*(s32 *)a1, 1);
    if (v2 != 0) {
        return v2;
    }
    v1 = *(s32 *)a1;
    if (v1 == 0) {
        return 1;
    }
    if (*(s32 *)a2 == 0) {
        return -1;
    }
    fn_0053dba0(v1, (u32)(*(u8 (*)[200])(whole_frame + 200)), 200, 3);
    fn_0053dba0(*(s32 *)a2, (u32)(*(u8 (*)[200])(whole_frame + 0)), 200, 3);
    return fn_0090c1d0((u32)(*(u8 (*)[200])(whole_frame + 200)), (u32)(*(u8 (*)[200])(whole_frame + 0)), 1, 0);
}
