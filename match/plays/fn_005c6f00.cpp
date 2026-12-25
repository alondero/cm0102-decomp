#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_0054a110 { u8 body[0x19]; fn_0054a110(); };
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    Date fn_00417c10(s32);
    s32 fn_005ae870(s32, s32, s32, s32);
    u32 fn_005c6f00(s32, s32, s32, s32);
    s32 fn_005c88f0(s32, s32);
    s32 fn_0068d0d0(s32, s32);
};

u32 T::fn_005c6f00(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 local_100010;
    s32 local_100008;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v2 = ((T *)self)->fn_005c88f0(0, a1);
    if (v2 == 0) {
        v2 = (u32)new fn_0054a110();
        v3 = 0;
        if (v2 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3691);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
    } else {
        v3 = 1;
    }
    if (a4 != 0) {
        v7 = *(s32 *)(a1 + 105);
        if (v7 != 0 && ((T *)g_00ae2a58)->fn_005ae870(v7, *(s16 *)a2, *(s16 *)(a2 + 2), -1) != 0) {
            v1 = 0;
            return v1;
        }
    } else if (a3 != 0) {
        v6 = *(s32 *)(a3 + 105);
        if (v6 != 0 && ((T *)g_00ae2a58)->fn_005ae870(v6, *(s16 *)a2, *(s16 *)(a2 + 2), -1) != 0) {
            v1 = 0;
            return v1;
        }
    }
    *(s32 *)(v2 + 12) = a1;
    ((T *)v2)->fn_00417c10(a2);
    *(s8 *)(v2 + 24) = 1;
    *(s32 *)(v2 + 8) = 0;
    if (a4 != 0) {
        *(s32 *)(v2 + 16) = a1;
        *(s32 *)(v2 + 20) = a3;
    } else {
        *(s32 *)(v2 + 16) = a3;
        *(s32 *)(v2 + 20) = a1;
    }
    if (*(s32 *)(self + 0x34c8) == 0) {
        v4 = (u32)new fn_0068d020();
        *(s32 *)(self + 0x34c8) = v4;
        if (v4 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 3743);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00944c94(v2);
            v1 = 0;
            return v1;
        }
    }
    if (v3 == 0) {
        v1 = ((T *)*(s32 *)(self + 0x34c8))->fn_0068d0d0(v2, 25);
        if (v1 == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_009cd0a0, v1, v1, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 3756);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                *(s32 *)g_00b67a34 = v1;
            }
            fn_00944c94(v2);
            v1 = 0;
            return v1;
        }
        fn_00944c94(v2);
    } else {
        v1 = v2;
    }
    return v1;
}
