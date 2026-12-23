#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a6b1e0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_007a2900(s32, s32);
};

u32 T::fn_007a2900(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    if (a1 != 0) {
        v3 = *(s32 *)(a1 + 105);
        if (v3 != 0) {
            if (a2 != 0) {
                v5 = *(s32 *)(a2 + 97);
                if (v5 != 0) {
                    v4 = *(s16 *)(v5 + 5);
                    if (v4 > 160) {
                        return 0;
                    }
                    if (*(s16 *)(v5 + 7) > 160 && v4 > 100) {
                        return 0;
                    }
                    v2 = *(s16 *)(v3 + 4);
                    if (v2 > 140) {
                        v1 = 25;
                    } else {
                        v1 = v2 > 80 ? 40 : 55;
                    }
                    return (*(s32 *)a1 + *(s32 *)a2) % 35 + v1 + 30;
                }
            }
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a6b1e0, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 858);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 180;
        }
    }
    {
        u8 file_name_1[256];
        u8 file_type_2[256];
        fn_00944cff((u32)g_00a6b1e0, 0, 0, (s32)file_name_1, (s32)file_type_2);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 853);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 180;
}
