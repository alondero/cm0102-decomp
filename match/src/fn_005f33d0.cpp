#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" void fn_00944c94(s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_005f33d0()
{
    s32 v1;
    v1 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    if (v1 != 0) {
        fn_00944c94(v1);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
}
