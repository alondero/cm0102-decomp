#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ca94[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    float fn_004a2ec0(s32, s8);
};

float T::fn_004a2ec0(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2305);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0.0f;
    }
    switch (a2) {
    case 1:
        return (float)*(u8 *)(a1 + 4);
    case 2:
        if (*(u8 *)(a1 + 5) > 0) {
            return (float)*(s32 *)(a1 + 6) / (float)*(u8 *)(a1 + 5);
        }
        goto L34_l;
    case 3:
        v5 = 0;
        v6 = 0;
        do {
            v5 = v5 + *(s8 *)(a1 + v6 + 10);
            v6 = v6 + 1;
        } while (v6 < 5);
        return (float)v5;
    case 4:
        v3 = 0;
        v4 = 0;
        do {
            v3 = v3 + *(s8 *)(a1 + v4 + 15);
            v4 = v4 + 1;
        } while (v4 < 5);
        return (float)v3;
    case 5:
        v1 = 0;
        v2 = 0;
        do {
            v1 = v1 + *(s8 *)(a1 + v2 + 20);
            v2 = v2 + 1;
        } while (v2 < 5);
        return (float)v1;
    case 6:
        return (float)*(s32 *)(a1 + 25);
    case 7:
        return (float)*(s32 *)(a1 + 45);
    case 8:
        return (float)*(s32 *)(a1 + 65);
    case 9:
        return (float)*(s32 *)(a1 + 85);
    case 10:
        return (float)*(u8 *)(a1 + 105);
    case 11:
        return (float)*(u8 *)(a1 + 106);
    case 12:
        return (float)*(u8 *)(a1 + 107);
    case 13:
        return (float)*(u8 *)(a1 + 109);
    case 14:
        return (float)*(u8 *)(a1 + 110);
    case 15:
        return (float)*(u8 *)(a1 + 111);
    case 16:
        return (float)*(u8 *)(a1 + 112);
    case 17:
        return (float)*(u8 *)(a1 + 113);
    case 18:
        return (float)*(u8 *)(a1 + 114);
    case 19:
        return (float)*(u8 *)(a1 + 115);
    default:
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2465);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0.0f;
    }
    *(s32 *)g_00b67a34 = 0;
L34_l:;
    ;
    return 0.0f;
}
