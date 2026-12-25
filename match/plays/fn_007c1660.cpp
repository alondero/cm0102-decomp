#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_00a78310[];
extern "C" u8 g_00a7841c[];
extern "C" s32 g_00ae236c;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" s32 fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    u32 fn_007c1660(s32, s32, s32);
};

u32 T::fn_007c1660(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[568];
    s32 self = (s32)this;


    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u8 v7;
    s8 v8;
    u8 v9;
    s8 v10;
    *(s8 *)a2 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1053);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
    if (a2 == 0 || a3 < 51) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1060);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
    v6 = *(s32 *)a1;
    if (v6 >= g_00ae236c) {
        return fn_00944c9f(a2, (u32)g_0098ba0c);
    }
    v4 = *(s32 *)(self + 48);
    v5 = v6 * 39;
    v10 = *(s8 *)(v5 + v4 + 36);
    v3 = v5 + v4;
    if ((s8)(v10 & 15) != 0) {
        {

            fn_00944c9f((u32)(*(u8 (*)[52])(whole_frame + 4)), (u32)g_00a7841c, (u8)(v10 & 15));
            strcat((s8 *)a2, (s8 *)(u32)(*(u8 (*)[52])(whole_frame + 4)));
        }
    }
    v9 = *(u8 *)(v3 + 36);
    if ((s8)(v9 & 240) != 0) {
        {
            u8 local_234_3[52];
            fn_00944c9f((u32)local_234_3, (u32)g_00a7841c, v9 >> 4);
            strcat((s8 *)a2, (s8 *)(u32)local_234_3);
        }
    }
    v8 = *(s8 *)(v3 + 37);
    if ((s8)(v8 & 15) != 0) {
        {
            u8 local_234_4[52];
            fn_00944c9f((u32)local_234_4, (u32)g_00a7841c, (u8)(v8 & 15));
            strcat((s8 *)a2, (s8 *)(u32)local_234_4);
        }
    }
    v7 = *(u8 *)(v3 + 37);
    if ((s8)(v7 & 240) != 0) {
        {
            u8 local_234_5[52];
            fn_00944c9f((u32)local_234_5, (u32)g_00a7841c, v7 >> 4);
            strcat((s8 *)a2, (s8 *)(u32)local_234_5);
        }
    }
    v2 = *(s8 *)(v3 + 38);
    if ((s8)(v2 & 15) != 0) {
        {
            u8 local_234_6[52];
            fn_00944c9f((u32)local_234_6, (u32)g_00a7841c, (u8)(v2 & 15));
            strcat((s8 *)a2, (s8 *)(u32)local_234_6);
        }
    }
    if (*(s8 *)a2 != 0 && strlen((s8 *)a2) >= 2) {
        *(s8 *)(strlen((s8 *)a2) + a2 - 1) = 0;
        return 0;
    }
    v1 = strlen((s8 *)g_0098ba0c) + 1;
    strcpy((s8 *)a2, (s8 *)g_0098ba0c);
    return v1;
}
