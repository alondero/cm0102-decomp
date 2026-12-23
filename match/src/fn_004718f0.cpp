#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" void fn_00944c94(s32);
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void fn_005a53c0();
struct T {
    void fn_0068d040();
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_004718f0()
{
    s32 v1;
    s32 v2;
    if (((T *)(u32)g_00b74450)->fn_007ff010(2) != 0) {
        v2 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
        if (v2 != 0) {
            fn_009462bb(v2, 8, *(s32 *)(v2 - 4), (u32)fn_005a53c0);
            fn_00944c94(v2 - 4);
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(3, 0, 0);
    }
    if (((T *)(u32)g_00b74450)->fn_007ff010(6) != 0) {
        v1 = ((T *)(u32)g_00b74450)->fn_007ff010(6);
        if (v1 != 0) {
            ((T *)v1)->fn_0068d040();
            fn_00944c94(v1);
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(6, 0, 0);
    }
}
