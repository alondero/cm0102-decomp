#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a78310[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" const float g_0096d61c;
struct T {
    float fn_007c2150(s32, s8, float);
};

float T::fn_007c2150(s32 a1, s8 a2, float a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1753);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0.0f;
    }
    switch (a2) {
    case 1:
        return (float)*(u8 *)a1;
    case 2:
        return (float)*(u8 *)(a1 + 2);
    case 3:
        return (float)*(u8 *)(a1 + 3);
    case 4:
        return (float)*(u8 *)(a1 + 4);
    case 5:
        return (float)*(u8 *)(a1 + 6);
    case 6:
        return (float)*(u8 *)(a1 + 7);
    case 7:
        return (float)*(u8 *)(a1 + 8);
    case 8:
        return (float)*(u8 *)(a1 + 9);
    case 9:
        return (float)*(u8 *)(a1 + 10);
    case 10:
        return (float)*(u8 *)(a1 + 11);
    case 11:
        return (float)*(u8 *)(a1 + 12);
    case 12:
        return (float)*(u8 *)(a1 + 13);
    case 17:
        if (*(u8 *)a1 != 0) {
            return (float)*(s16 *)(a1 + 14) / (float)*(u8 *)a1;
        }
        goto L41_l;
    case 13:
        if (*(s16 *)(a1 + 16) > 0) {
            return (float)*(s16 *)(a1 + 18) / (float)*(s16 *)(a1 + 16) * 100.0f;
        }
        goto L41_l;
    case 14:
        if (*(u8 *)a1 > 0) {
            return (float)*(s16 *)(a1 + 20) / (float)*(u8 *)a1;
        }
        goto L41_l;
    case 15:
        if (*(u8 *)a1 > 0) {
            return (float)*(s16 *)(a1 + 22) / (float)*(u8 *)a1;
        }
        goto L41_l;
    case 16:
        if (*(s16 *)(a1 + 24) > 0) {
            return (float)*(s16 *)(a1 + 26) / (float)*(s16 *)(a1 + 24) * 100.0f;
        }
        goto L41_l;
    case 18:
        if (*(u8 *)a1 < 20) {
            return ((float)(-*(u8 *)a1 + 20) * a3 + (float)*(s16 *)(a1 + 14)) * g_0096d61c;
        }
        return (float)*(s16 *)(a1 + 14) / (float)*(u8 *)a1;
    case 20:
        if (*(u8 *)a1 == 0) {
            return 1.5f;
        }
        if (*(u8 *)a1 < 20) {
            return (float)((float)(*(u8 *)(a1 + 9) * 2 + *(u8 *)a1 - *(u8 *)(a1 + 10)) + (float)(-*(u8 *)a1 + 20) * 1.5) * g_0096d61c;
        }
        return (float)(*(u8 *)(a1 + 9) * 2 + *(u8 *)a1 - *(u8 *)(a1 + 10)) / (float)*(u8 *)a1;
    case 21:
        if (*(u8 *)a1 > 0) {
            return (float)*(s16 *)(a1 + 24) / (float)*(u8 *)a1;
        }
        goto L41_l;
    case 22:
        return (float)*(s32 *)(a1 + 28);
    default:
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1963);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0.0f;
    }
    *(s32 *)g_00b67a34 = 0;
L41_l:;
    ;
    return 0.0f;
}
