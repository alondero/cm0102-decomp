#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7a088[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00785790(s8, s32);
};

s32 fn_007e4de0(s32 a1, s32 a2, s32 a3)
{
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    u16 v10;
    s8 v11;
    s16 v12;
    s8 v13;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7a088, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 352);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a7a088, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 360);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v12 = *(s16 *)a1;
    ((T *)a2)->fn_00785790((*(s8 *)a3)++, v12);
    v10 = *(u16 *)(a1 + 2);
    ((T *)a2)->fn_00785790((*(s8 *)a3)++, v10);
    ((T *)a2)->fn_00785790((*(s8 *)a3)++, *(s32 *)(a1 + 8));
    ((T *)a2)->fn_00785790((*(s8 *)a3)++, *(s16 *)(a1 + 12));
    ((T *)a2)->fn_00785790((*(s8 *)a3)++, *(s16 *)(a1 + 14));
    ((T *)a2)->fn_00785790((*(s8 *)a3)++, *(s8 *)(a1 + 16));
    ((T *)a2)->fn_00785790((*(s8 *)a3)++, *(s32 *)(a1 + 17));
    ((T *)a2)->fn_00785790((*(s8 *)a3)++, *(s32 *)(a1 + 21));
    ((T *)a2)->fn_00785790((*(s8 *)a3)++, *(s8 *)(a1 + 25));
    ((T *)a2)->fn_00785790((*(s8 *)a3)++, *(s8 *)(a1 + 26));
    ((T *)a2)->fn_00785790((*(s8 *)a3)++, *(s32 *)(a1 + 27));
    return 1;
}
