#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009c96b8[];
extern "C" u8 g_009c9720[];
void fn_00441c10(s32, s32, s64, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    s64 fn_0043f460(s32);
    void fn_004ae660(s32);
    void fn_0059feb0(s32, s32, s32);
    s32 fn_00785830(s32);
};

void T::fn_0059feb0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_1394__0[5000];
    u8 local_177c__0[1000];
    s8 v1;
    s64 v2;
    s32 v3;
    if (a2 == 0) {
        fn_0066f4e0((u32)local_1394__0, (u32)g_009c9720);
    } else {
        v3 = ((T *)a1)->fn_00785830(1);
        v1 = ((T *)a1)->fn_00785830(2);
        Money o_frame(v3);
        fn_00441c10((u32)local_177c__0, 1000, ((T *)(u32)(u8 *)&o_frame)->fn_0043f460(4), 4);
        if (v1 != 0) {
            fn_0066f4e0((u32)local_1394__0, (u32)g_009c96b8, (u32)local_177c__0);
        } else {
            fn_0066f4e0((u32)local_1394__0, (u32)g_009c96b8, (u32)local_177c__0);
        }
    }
    ((T *)a3)->fn_004ae660((u32)local_1394__0);
}
