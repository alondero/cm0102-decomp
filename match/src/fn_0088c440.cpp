#include "match.h"

extern "C" u8 g_00b74450[];
void fn_0088c460();
void fn_0088c660();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
};

u32 fn_0088c440()
{
    return ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0088c460, (u32)fn_0088c660, 1, 0, 0);
}
