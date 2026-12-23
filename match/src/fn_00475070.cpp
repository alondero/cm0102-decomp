#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e598[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
void fn_00475520();
void fn_0047a9e0();
void fn_0047c070();
struct T {
    s32 fn_00786b70(s32, s32, s32);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    s32 fn_007ff270(s32, s32, s32);
};

u32 fn_00475070(s32 a1, s32 a2)
{
    s32 early_1;
    s32 v1;
    s32 v2;
    s32 v3;
    Message o_frame(0, 0);
    v3 = ((T *)*(s32 *)g_00b7431c)->fn_00786b70(a1, a2, (u32)(u8 *)&o_frame);
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098e598, v3, v3, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x38f4);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v2 = *(s32 *)&o_frame;
        early_1 = v2 == 24;
        v1 = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00475520, (u32)fn_0047a9e0, 1, (u32)fn_0047c070, 0);
        if (v1 != 0) {
            ((T *)(u32)g_00b74450)->fn_007ff270(0, a1, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(1, a2, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(2, 1, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(3, early_1, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(4, 65, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(5, 8, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(6, 6, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(7, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(8, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(9, -1, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(10, -1, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(11, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(12, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(13, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(14, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(15, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(16, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(17, 0, 0);
            v1 = ((T *)(u32)g_00b74450)->fn_007ff270(18, 0, 0);
        }
    }
    return v1;
}
