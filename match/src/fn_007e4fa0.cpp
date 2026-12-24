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
    void fn_00417c10(s32, s32);
    s32 fn_00549ef0(s16, s16);
    s32 fn_00785830(s8);
};

s32 fn_007e4fa0(s32 a1, s32 a2, s32 a3)
{
    u8 local_210[8];
    u8 local_208[8];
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
    s16 v10;
    s8 v11;
    s8 v12;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7a088, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 398);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a3 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a7a088, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 406);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v10 = ((T *)a1)->fn_00785830((*(s8 *)a2)++);
    ((T *)a3)->fn_00417c10((u32)local_210, ((T *)(u32)local_208)->fn_00549ef0(v10, (s16)((T *)a1)->fn_00785830((*(s8 *)a2)++)));
    *(s32 *)(a3 + 8) = ((T *)a1)->fn_00785830((*(s8 *)a2)++);
    *(s16 *)(a3 + 12) = ((T *)a1)->fn_00785830((*(s8 *)a2)++);
    *(s16 *)(a3 + 14) = ((T *)a1)->fn_00785830((*(s8 *)a2)++);
    *(s8 *)(a3 + 16) = ((T *)a1)->fn_00785830((*(s8 *)a2)++);
    *(s32 *)(a3 + 17) = ((T *)a1)->fn_00785830((*(s8 *)a2)++);
    *(s32 *)(a3 + 21) = ((T *)a1)->fn_00785830((*(s8 *)a2)++);
    *(s8 *)(a3 + 25) = ((T *)a1)->fn_00785830((*(s8 *)a2)++);
    *(s8 *)(a3 + 26) = ((T *)a1)->fn_00785830((*(s8 *)a2)++);
    *(s32 *)(a3 + 27) = ((T *)a1)->fn_00785830((*(s8 *)a2)++);
    return 1;
}
