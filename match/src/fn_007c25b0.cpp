#include "match.h"
extern "C" s8 *strcpy(s8 *, const s8 *);

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_0099cc4c[];
extern "C" u8 g_00a78310[];
extern "C" u8 g_00ae236c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" u32 strlen(s8 *);
struct T {
    u32 fn_007c25b0(s32, s8, s8, s32, s32, s32, s32, s32);
    s32 fn_007c2750(s32, s8, s32, s32, s32, s32, s32);
    s32 fn_007c3920(s32, s8);
};

u32 T::fn_007c25b0(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
    u32 v3;
    u32 v4;
    s32 v5;
    s32 v6;
    if (a4 == 0 || a5 < 51) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1989);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a3 != 17) {
        strcpy((s8 *)a4, (s8 *)g_0098ba0c);
    } else {
        strcpy((s8 *)a4, (s8 *)g_0099cc4c);
    }
    if (a1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2007);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (*(s32 *)a1 >= *(s32 *)g_00ae236c) {
        return 1;
    }
    v1 = ((T *)self)->fn_007c3920(a1, a2);
    if (v1 != 0) {
        return ((T *)self)->fn_007c2750(v1, a3, a4, a5, a6, a7, a8);
    }
    return 0;
}
