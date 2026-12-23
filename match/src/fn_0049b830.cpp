#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099c15c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" s32 abs(s32);
s32 fn_0049ecd0(s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
void fn_0049b990();
void fn_0049bef0();
struct T {
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_0049b830(s32 a1)
{
    s32 local_20c;
    s32 local_208;
    s32 local_204;
    *&local_20c = 0;
    *&local_208 = 0;
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_0099c15c, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x1bb1);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    if (abs(a1) >= 0x2710) {
        if (fn_0049ecd0(a1, (u32)&local_204, (u32)&local_20c, (u32)&local_208) == 0 && *&local_20c == 0 && *&local_208 == 0) {
            {
                u8 local_200_1[256];
                {
                    u8 local_100_2[256];
                    fn_00944cff((u32)g_0099c15c, 0, 0, (u32)local_200_1, (u32)local_100_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 0x1bbd);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            return;
        }
        if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0049b990, (u32)fn_0049bef0, 0, 0, 0) != 0) {
            ((T *)(u32)g_00b74450)->fn_007ff270(0, *&local_204, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(1, *&local_20c, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(2, *&local_208, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(3, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(4, 0, 0);
        }
    }
}
