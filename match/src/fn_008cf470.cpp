#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct D2 { s16 day, year; s32 leap; D2 fn_0054c5b0(s32); };
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c5b0(s32);
    void fn_008cf470(s32, s32);
    s32 fn_008e8e50(s32, s32);
};

void T::fn_008cf470(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    Date o_frame_0;
    Date o_frame_8 = ((T *)(u32)g_00ae2c90)->fn_0054c5b0(365);
    v4 = 0;
    v5 = *(s32 *)(a1 + 83);
    v2 = self + 2220;
    while (v4 < 28) {
        if (*(s32 *)(*(s32 *)v2 + 10) == v5) {
            v1 = *(s32 *)v2;
            goto L4_l;
        }
        v4 = v4 + 1;
        v2 = v2 + 4;
    }
    v1 = 0;
L4_l:;
    ;
    ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)g_00ae2c90);
    while (date_later((u32)(u8 *)&o_frame_8, (u32)(u8 *)&o_frame_0) != 0) {
        if (v1 == 0 || ((T *)v1)->fn_008e8e50((u32)(u8 *)&o_frame_0, 0) != 0) {
            ((T *)a2)->fn_00417c10((u32)(u8 *)&o_frame_0);
            return;
        }
        ;
        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&((D2 *)(u8 *)&o_frame_0)->fn_0054c5b0(1));
    }
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x32c6);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
