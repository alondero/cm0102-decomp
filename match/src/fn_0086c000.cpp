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
extern "C" u8 g_00b74318[];
s16 fn_004b0870(u16);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    void fn_0058e340(s32, s32, s32);
    s32 fn_0076d940(s32);
    void fn_00774f90(s32, s32);
    void fn_0086c000(s32, s32, s16, s16, u32);
};

__forceinline void add(T *self, s32 record, s32 message)
{
    if (record == 0 || message == 0) {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 4112);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
        ((T *)*(s32 *)self)->fn_0058e340(*(s32 *)((s32)self + 12) + *(s32 *)record * 8, *(s32 *)((s32)self + 12) + *(s32 *)record * 8 + 4, message);
}

void T::fn_0086c000(s32 a1, s32 a2, s16 a3, s16 a4, u32 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a83b78, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1851);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
    } else {
        Held0t38 o_frame_0;
        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)g_00ae2c90);
        *(s8 *)((u8 *)&o_frame_0 + 12) = 4;
        *(s32 *)((u8 *)&o_frame_0 + 8) = *(s32 *)a1;
        if (a2 != 0) {
            *(s32 *)((u8 *)&o_frame_0 + 13) = *(s32 *)a2;
        } else {
            *(s32 *)((u8 *)&o_frame_0 + 13) = -1;
        }
        *(s32 *)((u8 *)&o_frame_0 + 17) = a3;
        *(s32 *)((u8 *)&o_frame_0 + 21) = fn_004b0870(a4);
        if (*(s32 *)(a1 + 207) != 0) {
            add((T *)self, *(s32 *)(a1 + 207), (u32)(u8 *)&o_frame_0);
        }
        if (((T *)*(s32 *)g_00b74318)->fn_0076d940(a2) != 0) {
            ((T *)*(s32 *)g_00b74318)->fn_00774f90(a1, a2);
        }
    }
}
