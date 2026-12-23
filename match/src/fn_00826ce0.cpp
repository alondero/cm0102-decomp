#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd7118[];
void fn_00826d20();
void fn_00826e60();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
};

u32 fn_00826ce0(u32 argument)
{
    u32 option;
    u32 result;
    result = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00826d20, (u32)fn_00826e60, *(u32 *)g_00dd7118, 0, 0);
    if (result) {
        result = ((T *)(u32)g_00b74450)->fn_007ff270(0, argument, 0);
    }
    return result;
}
