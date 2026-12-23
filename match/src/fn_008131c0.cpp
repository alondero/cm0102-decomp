#include "match.h"

extern "C" u8 g_00b74448[];
extern "C" u8 g_00b74450[];
extern "C" void fn_00944c94(s32);
struct T {
    void fn_007f6af0(s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00804450();
    void fn_00813140();
};

void fn_008131c0()
{
    s32 v1;
    v1 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    if (v1 != 0) {
        ((T *)v1)->fn_00804450();
        ((T *)v1)->fn_00813140();
        fn_00944c94(v1);
        ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
        ((T *)*(s32 *)g_00b74448)->fn_007f6af0(0, 0);
    }
}
