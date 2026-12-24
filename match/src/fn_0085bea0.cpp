#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_009a7f28[];
extern "C" u8 g_00a835a4[];
extern "C" u8 g_00a835b0[];
extern "C" u8 g_00a835e0[];
extern "C" u8 g_00ae23b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945ce6(s32, s32, s32, s32);
struct T {
    void fn_0085bea0();
};

void T::fn_0085bea0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    v1 = fn_00945b00(fn_0090bde0((u32)g_00987da0, (u32)g_00a835e0), (u32)g_009a7f28);
    v2 = 0;
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 377);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v2;
        }
        return;
    }
    if (fn_00945ce6(self + 8, 4, 1, v1) != 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 385);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v2;
        }
        return;
    }
    if (fn_00945ce6(self + 4, 4, 1, v1) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 391);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v2;
        }
        return;
    }
    if (*(s32 *)(self + 4) != 0) {
        v6 = fn_00945ce6(*(s32 *)self, 12, *(s32 *)(self + 4), v1);
        if (v6 != *(s32 *)(self + 4)) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 402);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v2;
            }
            return;
        }
    }
    if (fn_00945ce6(self + 20, 4, 1, v1) != 1) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name_7, (s32)file_type_8);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 411);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v2;
        }
        return;
    }
    if (fn_00945ce6(self + 16, 4, 1, v1) != 1) {
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name_9, (s32)file_type_10);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 417);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v2;
        }
        return;
    }
    if (fn_00945ce6(self + 24, 1, 1, v1) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name_11, (s32)file_type_12);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 423);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v2;
        }
        return;
    }
    if (*(s32 *)(self + 16) != 0) {
        for (v5 = 0; v5 < *(s32 *)(self + 16); v5 = v5 + 1) {
            if (*(s32 *)(*(s32 *)(self + 12) + v5 * 16 + 12) != 0) {
                *(s32 *)(*(s32 *)(self + 12) + v5 * 16 + 12) = *(s32 *)*(s32 *)(*(s32 *)(self + 12) + v5 * 16 + 12);
            } else {
                *(s32 *)(*(s32 *)(self + 12) + v5 * 16 + 12) = -1;
            }
        }
        v4 = fn_00945ce6(*(s32 *)(self + 12), 16, *(s32 *)(self + 16), v1);
        if (v4 != *(s32 *)(self + 16)) {
            {
                u8 file_name_13[256];
                u8 file_type_14[256];
                fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name_13, (s32)file_type_14);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 446);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        for (v5 = 0; v5 < *(s32 *)(self + 16); v5 = v5 + 1) {
            if (*(s32 *)(*(s32 *)(self + 12) + v5 * 16 + 12) != -1) {
                *(s32 *)(*(s32 *)(self + 12) + v5 * 16 + 12) = *(s32 *)g_00ae23b0 + *(s32 *)(*(s32 *)(self + 12) + v5 * 16 + 12) * 78;
            } else {
                *(s32 *)(*(s32 *)(self + 12) + v5 * 16 + 12) = 0;
            }
        }
        v2 = 0;
    }
    if (fn_00945ce6((u32)g_00a835a4, 4, 1, v1) != 1) {
        {
            u8 file_name_15[256];
            u8 file_type_16[256];
            fn_00944cff((u32)g_00a835b0, v2, v2, (s32)file_name_15, (s32)file_type_16);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 465);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
            *(s32 *)g_00b67a34 = v2;
        }
        return;
    }
    fn_00945a09(v1);
}
