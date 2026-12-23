#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_009c7848[];
extern "C" u8 g_00a17b88[];
extern "C" u8 g_00a17ba0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945ce6(s32, s32, s32, s32);
extern "C" s32 fn_00946a22(s32, s32, s32);
extern "C" void *memset(void *, int, unsigned int);
struct T {
    void fn_006d98b0(s32, s8);
    u32 fn_00729820(s32, s32, s32);
    s8 fn_00729bd0(s32, s32);
};

u32 T::fn_00729820(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a17ba0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 342);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a17ba0, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 350);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a3 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a17ba0, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 358);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v8 = a2 + 3433;
    memset((void *)v8, 0, 13);
    ((T *)a3)->fn_006d98b0(v8, fn_00600a50(*(s32 *)(a1 + 28), 1, 1, 0, 0) || fn_00600a50(*(s32 *)(a1 + 32), 1, 1, 0, 0));
    v2 = fn_00945b00(fn_0090bde0((u32)g_00987da0, (u32)g_00a17b88), (u32)g_009c7848);
    if (v2 == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a17ba0, v2, v2, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_5, (s32)file_type_6, 370);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
            *(s32 *)g_00b67a34 = v2;
        }
        return 0;
    }
    v5 = *(s32 *)(a1 + 8);
    if (v5 != -1) {
        if (fn_00946a22(v2, v5 * 3450, 0) != 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_00a17ba0, 0, 0, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_7, (s32)file_type_8, 383);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00945a09(v2);
            return 0;
        }
    } else {
        v4 = ((T *)self)->fn_00729bd0(a1, a2);
        if (fn_00946a22(v2, *(s32 *)(self + v4 * 4 + 8) * 3450, 0) != 0) {
            {
                u8 file_name_9[256];
                u8 file_type_10[256];
                fn_00944cff((u32)g_00a17ba0, 0, 0, (s32)file_name_9, (s32)file_type_10);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_9, (s32)file_type_10, 397);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00945a09(v2);
            return 0;
        }
        *(s32 *)(a1 + 8) = *(s32 *)(self + v4 * 4 + 8);
        v3 = *(s32 *)(self + v4 * 4 + 8) += 1;
        if (v3 == (v4 + 1) * *(s32 *)(self + 28) / 4) {
            *(s32 *)(self + v4 * 4 + 8) = v3 - *(s32 *)(self + 28) / 4;
        }
    }
    if (fn_00945ce6(a2, 3450, 1, v2) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            fn_00944cff((u32)g_00a17ba0, 0, 0, (s32)file_name_11, (s32)file_type_12);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_11, (s32)file_type_12, 419);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00945a09(v2);
        return 0;
    }
    fn_00945a09(v2);
    v1 = *(s32 *)self + *(s32 *)(a1 + 8) * 12;
    *(s32 *)v1 = *(s32 *)(a1 + 12);
    *(s32 *)(v1 + 4) = *(s32 *)(a1 + 16);
    *(s16 *)(v1 + 8) = *(s16 *)(a1 + 42);
    *(s16 *)(v1 + 10) = *(s16 *)(a1 + 40);
    return 1;
}
