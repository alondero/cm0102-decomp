#include "match.h"
#include "classes.h"
void before() {}
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a83b78[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    void fn_0058e340(s32, s32, s32);
    void fn_0086cc50(s32, s32);
};

void T::fn_0086cc50(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    Held0t38 o_frame_0;
    ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)g_00ae2c90);
    *(s8 *)((u8 *)&o_frame_0 + 12) = 6;
    v2 = *(s32 *)(a1 + 57);
    if (v2 != 0) {
        *(s32 *)((u8 *)&o_frame_0 + 8) = *(s32 *)v2;
    } else {
        *(s32 *)((u8 *)&o_frame_0 + 8) = -1;
    }
    *(s32 *)((u8 *)&o_frame_0 + 13) = *(s32 *)a2;
    *(s32 *)((u8 *)&o_frame_0 + 17) = *(s8 *)(a1 + 24);
    if (a1 == 0 || (u32)(u8 *)&o_frame_0 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1010);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        ((T *)*(s32 *)self)->fn_0058e340(*(s32 *)(self + 12) + *(s32 *)a1 * 8, *(s32 *)(self + 12) + *(s32 *)a1 * 8 + 4, (u32)(u8 *)&o_frame_0);
    }
}
