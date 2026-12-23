#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" void fn_00944c94(s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_008b0b40();
    void fn_008b9740();
};

void fn_008b97a0()
{
    s32 v1;
    v1 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    if (v1 != 0) {
        ((T *)v1)->fn_008b0b40();
        ((T *)v1)->fn_008b9740();
        fn_00944c94(v1);
        ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
    }
}
