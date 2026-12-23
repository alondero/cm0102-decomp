#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e598[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
void fn_00474280();
void fn_004744b0();
struct T {
    s32 fn_005c88f0(s32, s32);
    s32 fn_00785830(s32);
    s32 fn_00786b70(s32, s32, s32);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_004740c0(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    Message o_frame_8(0, 0);
    if (((T *)*(s32 *)g_00b7431c)->fn_00786b70(a1, a2, (u32)(u8 *)&o_frame_8) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098e598, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x3729);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v3 = ((T *)(u32)(u8 *)&o_frame_8)->fn_00785830(2);
    v6 = ((T *)(u32)(u8 *)&o_frame_8)->fn_00785830(3);
    v5 = ((T *)(u32)(u8 *)&o_frame_8)->fn_00785830(4);
    if (v3 >= 0) {
        v2 = *(s32 *)g_00ae23b4 + v3 * 581;
    } else {
        v2 = 0;
    }
    v1 = ((T *)*(s32 *)g_00ae2c74)->fn_005c88f0((s32)(u32)&(Date(v6, v5)), v2);
    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00474280, (u32)fn_004744b0, 1, 0, 0) != 0) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, a1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, a2, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, v1, 0);
    }
}
