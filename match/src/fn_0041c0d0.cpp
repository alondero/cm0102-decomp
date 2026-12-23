#include "match.h"

extern "C" u8 g_00989858[];
extern "C" u8 g_00989adc[];
extern "C" u8 g_00b74450[];
struct T {
    u32 fn_007feeb0(u32);
};

u32 fn_0041c0d0(u32 source)
{
    if (*(u32 *)g_00989858 != 0 || source == 0) {
        return ((T *)(u32)g_00b74450)->fn_007feeb0(source);
    }
    source = (u32)g_00989adc;
    return ((T *)(u32)g_00b74450)->fn_007feeb0(source);
}
