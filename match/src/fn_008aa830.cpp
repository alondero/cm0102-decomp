#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098f0b8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_008aa200(u8, s32, s32, s32, s32);
    void fn_008aa550(u8, s32, s32, s32, s32, s32);
    u32 fn_008aa830(s8, s32, s32, s32, s32);
};

u32 T::fn_008aa830(s8 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    u8 local_390[200];
    u8 local_2c8[200];
    u8 local_200[256];
    u8 local_100[256];
    if (a1 < 0 || a1 > 19 || a2 == 0 || a3 < 100) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1b6c);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    ((T *)self)->fn_008aa200(a1, (u32)local_2c8, 200, 1, a5);
    ((T *)self)->fn_008aa550(a1, (u32)local_390, 200, 0, a4, a5);
    if (*(s8 *)local_2c8 != 0) {
        if (*(s8 *)local_390 != 0) {
            fn_00944c9f(a2, (u32)g_0098f0b8, (u32)local_2c8, (u32)local_390);
            goto finish_l;
        }
        strcpy((s8 *)a2, (s8 *)(u32)local_2c8);
        goto finish_l;
    }
    strcpy((s8 *)a2, (s8 *)(u32)local_390);
finish_l:;
    return 1;
}
