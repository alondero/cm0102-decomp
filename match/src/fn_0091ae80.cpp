#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4a6c[];
extern "C" u8 g_00ae23b4[];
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
    s32 fn_0068d1b0();
    void fn_0091ae80(s32);
};

void T::fn_0091ae80(s32 a1)
{
    s32 self = (s32)this;
    s32 local_214;
    u8 local_210[8];
    u8 local_208[8];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v2 = 0;
    *&local_214 = 0;
    fn_00945ce6(self + 246, 1, 1, a1);
    if (fn_00946c1e(a1, (u32)local_208) != 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1843);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (fn_00945ce6((u32)&local_214, 4, 1, a1) != 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1853);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(s32 *)(*(s32 *)(self + 16) + 10) = *(s32 *)(*(s32 *)(self + 16) + 2);
    v4 = ((T *)*(s32 *)(self + 16))->fn_0068d1b0();
    if (v4 != 0) {
        do {
            fn_00945ce6(v4, 79, 1, a1);
            v5 = *(s32 *)(self + 16);
            *&local_214 += 1;
            v4 = ((T *)v5)->fn_0068d1b0();
        } while (v4 != 0);
    }
    if (fn_00946c1e(a1, (u32)local_210) != 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1868);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (fn_00946c06(a1, (u32)local_208) != 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1875);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (fn_00945ce6((u32)&local_214, 4, 1, a1) != 1) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_7, (s32)file_type_8);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 1880);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (fn_00946c06(a1, (u32)local_210) != 0) {
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_9, (s32)file_type_10);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 1887);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (fn_00945ce6(self + 251, 4, 1, a1) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_11, (s32)file_type_12);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 1894);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_00945ce6(self + 242, 4, 1, a1);
    for (v3 = 0; v3 < *(s32 *)(self + 242); v3 = v3 + 1) {
        if (*(s32 *)(*(s32 *)(self + 238) + v3 * 4) != 0) {
            *(s32 *)(*(s32 *)(self + 238) + v3 * 4) = *(s32 *)*(s32 *)(*(s32 *)(self + 238) + v3 * 4);
        } else {
            *(s32 *)(*(s32 *)(self + 238) + v3 * 4) = -1;
        }
    }
    fn_00945ce6(*(s32 *)(self + 238), 4, *(s32 *)(self + 242), a1);
    for (v1 = 0; v1 < *(s32 *)(self + 242); v1 = v1 + 1) {
        if (*(s32 *)(*(s32 *)(self + 238) + v1 * 4) != -1) {
            v2 = 0;
            *(s32 *)(*(s32 *)(self + 238) + v1 * 4) = *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)(self + 238) + v1 * 4) * 581;
        } else {
            *(s32 *)(*(s32 *)(self + 238) + v1 * 4) = v2;
        }
    }
}
