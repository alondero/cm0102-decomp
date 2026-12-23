#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_0049b7e0()
{
    if (((T *)(u32)g_00b74450)->fn_007ff010(9) != 0) {
        fn_009452ca(((T *)(u32)g_00b74450)->fn_007ff010(9));
        ((T *)(u32)g_00b74450)->fn_007ff270(9, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(10, 0, 0);
    }
}
