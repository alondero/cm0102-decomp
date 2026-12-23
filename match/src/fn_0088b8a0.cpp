#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" void fn_00944c94(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_0068d040();
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_0088b8a0()
{
    s32 v1;
    s32 v2;
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    v1 = ((T *)(u32)g_00b74450)->fn_007ff010(6);
    if (v2 != 0) {
        ((T *)v2)->fn_0068d040();
        fn_00944c94(v2);
        ((T *)(u32)g_00b74450)->fn_007ff270(3, 0, 0);
    }
    if (v1 != 0) {
        fn_009452ca(v1);
        ((T *)(u32)g_00b74450)->fn_007ff270(6, 0, 0);
    }
}
