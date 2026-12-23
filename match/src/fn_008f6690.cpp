#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_008f6690()
{
    s32 v1;
    v1 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    if (v1 != 0) {
        fn_009452ca(v1);
        ((T *)(u32)g_00b74450)->fn_007ff270(4, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(5, 0, 0);
    }
}
