#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_00aa1a1c[];
extern "C" u8 g_00aa1a50[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
struct T {
    u32 fn_00905230();
};

u32 T::fn_00905230()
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
    s8 v7;
    s8 v8;
    v1 = fn_00945b00(fn_0090bde0((u32)g_00987da0, (u32)g_00aa1a50), (u32)g_0098f928);
    v2 = 0;
    if (v1 != 0) {
        v6 = self + 1080;
        if (fn_00945bfe(v6, 1, 1, v1) != 1) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00aa1a1c, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 1524);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                *(s32 *)g_00b67a34 = v2;
            }
            return 0;
        }
        if (fn_00945bfe(self, 18, *(s8 *)v6, v1) != *(s8 *)v6) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00aa1a1c, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 1533);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                *(s32 *)g_00b67a34 = v2;
            }
            return 0;
        }
        if (fn_00945bfe(self + 1081, 2, 1, v1) != 1) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00aa1a1c, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 1541);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                *(s32 *)g_00b67a34 = v2;
            }
            return 0;
        }
        for (v8 = 0; v8 < *(s8 *)v6; v8++) {
                *(s32 *)(self + v8 * 18 + 4) = *(s32 *)g_00ae23a8 + *(s32 *)(self + v8 * 18) * 290;
    }
        v3 = self + 1087;
        if (fn_00945bfe(v3, 1, 1, v1) != 1) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_00aa1a1c, v2, v2, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_5, (s32)file_type_6, 1555);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                *(s32 *)g_00b67a34 = v2;
            }
            return 0;
        }
        if (*(s8 *)v3 != (s8)v2) {
            v5 = *(s32 *)(self + 1083);
            if (v5 != v2) {
                fn_009452ca(v5);
            }
            v4 = fn_00944e46(120);
            *(s32 *)(self + 1083) = v4;
            if (v4 == v2) {
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    fn_00944cff((u32)g_00aa1a1c, v2, v2, (s32)file_name_7, (s32)file_type_8);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_7, (s32)file_type_8, 1571);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                    *(s32 *)g_00b67a34 = v2;
                }
                return 0;
            }
            if (fn_00945bfe(v4, 4, *(s8 *)v3, v1) != *(s8 *)v3) {
                {
                    u8 file_name_9[256];
                    u8 file_type_10[256];
                    fn_00944cff((u32)g_00aa1a1c, v2, v2, (s32)file_name_9, (s32)file_type_10);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_9, (s32)file_type_10, 1579);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                    *(s32 *)g_00b67a34 = v2;
                }
                return 0;
            }
        }
        if (fn_00945bfe(self + 1088, 12, 50, v1) != 50) {
            {
                u8 file_name_11[256];
                u8 file_type_12[256];
                fn_00944cff((u32)g_00aa1a1c, v2, v2, (s32)file_name_11, (s32)file_type_12);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_11, (s32)file_type_12, 1588);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                *(s32 *)g_00b67a34 = v2;
            }
            return 0;
        }
        fn_00945a09(v1);
        return 1;
    }
    return 0;
}
