#include "match.h"

extern "C" u8 g_00b74450[];
void fn_0049ccb0();
void fn_0049ce50();
struct T {
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_0049cc60(s32 a1, s32 a2)
{
    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0049ccb0, (u32)fn_0049ce50, 1, 0, 0) != 0) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, a1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, a2, 0);
    }
}
