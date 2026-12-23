#include "match.h"

extern "C" u8 g_00aa15a0[];
extern "C" u8 g_00aa15d4[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f54[];
extern "C" u8 g_00de1f64[];
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
void fn_00591840(s32, s32, s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_008fbdf0();
void fn_008fc0e0();
struct T {
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_008d0530(s32, s32, s32, s32, s32);
};

void fn_008fbcc0(s32 a1)
{
    s32 local_328;
    s32 local_324;
    u8 local_320[400];
    s32 v1;
    v1 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
    if (((T *)*(s32 *)g_00de1f54)->fn_008d0530(*(s32 *)(v1 + 57), a1, (u32)g_00de1f64, (u32)g_00ae2c90, 0) == 0) {
        fn_0053dba0(a1, (u32)local_320, 400, 5);
        if (*(s32 *)(v1 + 57) == *(s32 *)(a1 + 57)) {
            {
                u8 local_190[400];
                fn_0066f4e0((u32)local_190, (u32)g_00aa15d4, 100, (u32)local_320);
            }
        } else {
            {
                u8 local_190_2[400];
                fn_0066f4e0((u32)local_190_2, (u32)g_00aa15a0, (u32)local_320);
            }
        }
        fn_0053b640(*(s32 *)(v1 + 57), 1, (u32)&local_324, (u32)&local_328);
        {
            u8 local_190_3[400];
            fn_00591840(*(s32 *)(v1 + 57) + 4, (u32)local_190_3, (u32)g_00de1f64, 0, *&local_328, *&local_324, 0);
        }
        return;
    }
    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_008fbdf0, (u32)fn_008fc0e0, 1, 0, 0) != 0) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, a1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, *(s32 *)(a1 + 57), 0);
    }
}
