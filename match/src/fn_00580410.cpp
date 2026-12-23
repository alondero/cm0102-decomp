#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4674[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945ce6(s32, s32, s32, s32);
extern "C" s32 fn_00946c06(s32, s32);
extern "C" s32 fn_00946c1e(s32, s32);
struct T {
    void fn_00580410(s32);
    s32 fn_0068d1b0();
};

void T::fn_00580410(s32 a1)
{
    s32 self = (s32)this;
    s32 local_214;
    u8 local_210[8];
    u8 local_208[8];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    *&local_214 = 0;
    if (fn_00946c1e(a1, (u32)local_208) != 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1698);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (fn_00945ce6((u32)&local_214, 4, 1, a1) != 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1708);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(s32 *)(*(s32 *)(self + 16) + 10) = *(s32 *)(*(s32 *)(self + 16) + 2);
    v1 = ((T *)*(s32 *)(self + 16))->fn_0068d1b0();
    if (v1 != 0) {
        do {
            fn_00945ce6(v1, 79, 1, a1);
            v2 = *(s32 *)(self + 16);
            *&local_214 += 1;
            v1 = ((T *)v2)->fn_0068d1b0();
        } while (v1 != 0);
    }
    if (fn_00946c1e(a1, (u32)local_210) != 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1723);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (fn_00946c06(a1, (u32)local_208) != 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1730);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (fn_00945ce6((u32)&local_214, 4, 1, a1) != 1) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_7, (s32)file_type_8);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 1735);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (fn_00946c06(a1, (u32)local_210) != 0) {
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_9, (s32)file_type_10);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 1742);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (fn_00945ce6(self + 246, 1, 1, a1) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_11, (s32)file_type_12);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 1749);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (fn_00945ce6(self + 251, 4, 1, a1) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_13, (s32)file_type_14);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 1756);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
}
