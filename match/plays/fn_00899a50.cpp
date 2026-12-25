#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
struct fn_008a7440 { u8 body[0xc4e2]; fn_008a7440(s32, s32, s32, s32, s32, s32); };
void fn_00453c10();
void fn_006ebd60();
void fn_00899ea0();
void fn_0089f700();
void fn_0089f710();
void fn_008a2c60();
void fn_008a2d70();
struct T {
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
};

void fn_00899a50(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    u8 local_414__0[264];
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 380);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (a4 != 0 && a6 != 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 387);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v2 = (u32)new fn_008a7440(a1, a3, a2, a4, a5, a6);
    v6 = (u32)fn_0089f700;
    if (a2 == 0) {
        v6 = (u32)fn_00899ea0;
    }
    if (*(s32 *)(v2 + 3648) != 0) {
        if (((T *)(u32)g_00b74450)->fn_007fe600(v6, (u32)fn_0089f710, 0, (u32)fn_008a2c60, 0) == 0) {
            *(s32 *)&local_414__0 = v2;
            if (v2 != 0) {
                v9 = v2 + 0x8682;
                *(s32 *)((u8 *)&local_414__0 + 4) = v9;
                fn_009462bb(v9 + 0x18f1, 446, 20, (u32)fn_006ebd60);
                v8 = v2 + 0x4a63;
                *(s32 *)((u8 *)&local_414__0 + 4) = v8;
                fn_009462bb(v8 + 0x18f1, 446, 20, (u32)fn_006ebd60);
                v7 = v2 + 3652;
                *(s32 *)((u8 *)&local_414__0 + 4) = v7;
                fn_009462bb(v7 + 0x18f1, 446, 20, (u32)fn_006ebd60);
                fn_009462bb(v2 + 311, 1573, 2, (u32)fn_00453c10);
                fn_00944c94(v2);
            }
            return;
        }
    } else if (((T *)(u32)g_00b74450)->fn_007fe600(v6, (u32)fn_0089f710, 1, 0, (u32)fn_008a2d70) == 0) {
        *(s32 *)((u8 *)&local_414__0 + 4) = v2;
        if (v2 != 0) {
            v5 = v2 + 0x8682;
            *(s32 *)&local_414__0 = v5;
            fn_009462bb(v5 + 0x18f1, 446, 20, (u32)fn_006ebd60);
            v4 = v2 + 0x4a63;
            *(s32 *)&local_414__0 = v4;
            fn_009462bb(v4 + 0x18f1, 446, 20, (u32)fn_006ebd60);
            v3 = v2 + 3652;
            *(s32 *)&local_414__0 = v3;
            fn_009462bb(v3 + 0x18f1, 446, 20, (u32)fn_006ebd60);
            fn_009462bb(v2 + 311, 1573, 2, (u32)fn_00453c10);
            fn_00944c94(v2);
        }
        return;
    }
    v1 = *(s32 *)(v2 + 4);
    ((T *)(u32)g_00b74450)->fn_007ff270(0, v2, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(1, a1, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(2, a3, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(3, a2, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(4, a4, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(5, 0, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(6, 0, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(7, a5, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(8, a6, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(9, -1, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(10, (s8)(v1 != 0 ? 6 : 2), 0);
}
