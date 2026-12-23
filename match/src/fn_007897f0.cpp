#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" u32 fn_00944cf1(u32);
void fn_00789990();
void fn_00789bb0();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff010(u32);
    u32 fn_007ff270(u32, u32, u32);
};

void fn_007897f0(u32 first, u32 second)
{
    u64 result;
    u32 buffer;
    result = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00789990, (u32)fn_00789bb0, 1, 0, 0);
    if ((u32)result) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, first, 0);
        buffer = fn_00944cf1(0x65u);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, buffer, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, second, 0);
        result = ((T *)(u32)g_00b74450)->fn_007ff010(1);
        *(u8 *)(u32)result = 0;
    }
    result;
}
