#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8ccd0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" u32 fn_00946464(s32, s32, s32, s32, s32);
void fn_008b4e00();
struct T {
    u32 fn_008b4b20(s32, s32);
};

u32 T::fn_008b4b20(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_208[8];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v1 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8ccd0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2453);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 == 0) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a8ccd0, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 2460);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v9 = *(s32 *)(a1 + 97);
    if (v9 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_3[256];
            fn_00944cff((u32)g_00a8ccd0, 0, 0, (s32)file_name_3, (s32)file_type_3);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 2467);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if ((s8)(*(s8 *)(*(s32 *)(self + 0x651d) + *(s32 *)v9 * 6 + 5) & 16) == 0) {
        return 0;
    }
    *(s32 *)local_208 = *(s32 *)a1;
    v3 = fn_00946464((u32)local_208, *(s32 *)(self + 0x6521), *(s32 *)(self + 0x6525), 8, (u32)fn_008b4e00);
    if (v3 == 0) {
        return 0;
    }
    v6 = *(u32 *)(self + 0x6521);
    v5 = *(s32 *)local_208;
    while (v3 > v6) {
        v3 = v3 - 8;
        if (v5 - *(s32 *)v3 != 0) {
            v3 = v3 + 8;
            break;
        }
    }
    *(s32 *)a2 = v3;
    v2 = *(s32 *)(self + 0x6521) + *(s32 *)(self + 0x6525) * 8 - 8;
    if (v3 <= v2) {
        while (1) {
            if (v5 - *(s32 *)v3 == 0) {
                v3 = v3 + 8;
                v1 = v1 + 1;
                if (v3 > v2) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    return v1;
}
