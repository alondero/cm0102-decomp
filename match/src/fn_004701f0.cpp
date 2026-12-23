#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e598[];
extern "C" u8 g_00990cb4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
void fn_00470400();
void fn_00470fe0();
void fn_004718f0();
struct T {
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_004701f0(s32 a1, s8 a2, s32 a3)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    if (a1 != 0) {
        if (a2 == 11) {
            if (a3 == 0) {
                goto L9_l;
            }
            if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00470400, (u32)fn_00470fe0, 0, (u32)fn_004718f0, 0) == 0) {
                return;
            }
        } else {
            if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00470400, (u32)fn_00470fe0, 1, (u32)fn_004718f0, 0) == 0) {
                return;
            }
            if (a2 == 10) {
                v1 = fn_00944cf1(209);
                fn_0066f4e0(v1, (u32)g_00990cb4);
                *(s8 *)(v1 + 200) = 2;
                *(s8 *)(v1 + 201) = 3;
                *(s8 *)(v1 + 202) = 1;
                *(s16 *)(v1 + 203) = 0;
                *(s16 *)(v1 + 205) = 0;
                *(s16 *)(v1 + 207) = 4;
                goto L5_l;
            }
        }
        v1 = 0;
    L5_l:;
        ;
        ((T *)(u32)g_00b74450)->fn_007ff270(0, a1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, 1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(3, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(4, a2, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(5, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(6, 0, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(7, 20, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(8, a3, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(9, v1, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(10, v1, 0);
        return;
    }
L9_l:;
    ;
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_0098e598, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x2fe1);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
