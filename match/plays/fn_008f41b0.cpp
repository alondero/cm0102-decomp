#include "match.h"

extern "C" u8 g_00b74450[];
void fn_008f4210();
void fn_008f44d0();
struct T {
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_008f41b0(s32 a1, u32 a2, s8 a3)
{
    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008f4210, (u32)fn_008f44d0, 1, 0, 0) != 0) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, *(s32 *)a1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, a3 == 1, 0);
    }
}
