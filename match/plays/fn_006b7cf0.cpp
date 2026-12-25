#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15708[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u32 fn_006b7cf0(s32 a1, s32 a2)
{
    u8 whole_frame[512];


    s8 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    if (a1 == 0 || a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a15708, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3309);
            a1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (*(s32 *)(a1 + 28) != a2) {
        if (*(s32 *)(a1 + 32) != a2) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a15708, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 3323);
                a1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        v6 = *(s8 *)(a1 + 73);
        if (v6 > -1) {
            return (u8)(v6 < *(s8 *)(a1 + 74));
        }
        v2 = *(s8 *)(a1 + 71);
        if (v2 > -1) {
            return (u8)(v2 < *(s8 *)(a1 + 72));
        }
        v1 = *(s8 *)(a1 + 67);
        if (v1 > -1) {
            return (u8)(v1 < *(s8 *)(a1 + 68));
        }
        goto L21_l;
    }
    v5 = *(s8 *)(a1 + 73);
    if (v5 > -1) {
        return (u8)(v5 > *(s8 *)(a1 + 74));
    }
    v4 = *(s8 *)(a1 + 71);
    if (v4 > -1) {
        return (u8)(v4 > *(s8 *)(a1 + 72));
    }
    v3 = *(s8 *)(a1 + 67);
    if (v3 > -1) {
        return (u8)(v3 > *(s8 *)(a1 + 68));
    }
    goto L21_l;
L21_l:;
    ;
    return 0;
}
