#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_0047c070()
{
    if (((T *)(u32)g_00b74450)->fn_007ff010(17) != 0) {
        fn_009452ca(((T *)(u32)g_00b74450)->fn_007ff010(17));
        ((T *)(u32)g_00b74450)->fn_007ff270(17, 0, 0);
    }
}
