#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_009a7ed8[];
extern "C" u8 g_009a7f10[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00dd7110[];
extern "C" s32 abs(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
struct T {
    u32 fn_004c6970();
};

u32 T::fn_004c6970()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    v2 = fn_00945b00(fn_0090bde0((u32)g_00987da0, (u32)g_009a7f10), (u32)g_0098f928);
    v1 = 0;
    if (v2 != 0) {
        v3 = self + 110;
        if (fn_00945bfe(v3, 1, 1, v2) != 1) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009a7ed8, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 682);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                *(s32 *)g_00b67a34 = v1;
            }
            return 0;
        }
        if (fn_00945bfe(self, 10, *(s8 *)v3, v2) != *(s8 *)v3) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009a7ed8, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 691);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                *(s32 *)g_00b67a34 = v1;
            }
            return 0;
        }
        if (fn_00945bfe(self + 111, 2, 1, v2) != 1) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_009a7ed8, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 699);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                *(s32 *)g_00b67a34 = v1;
            }
            return 0;
        }
        v5 = 0;
        if (*(s8 *)v3 > 0) {
            do {
                *(s32 *)(self + v5 * 10 + 4) = *(s32 *)g_00ae23a8 + *(s32 *)(self + v5 * 10) * 290;
                v5++;
            } while (v5 < *(s8 *)v3);
            v1 = 0;
        }
        if (abs(*(s32 *)g_00dd7110) < 0x3e010) {
            *(s32 *)(self + 113) = -1;
        } else {
            if (fn_00945bfe(self + 113, 4, 1, v2) != 1) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    fn_00944cff((u32)g_009a7ed8, v1, v1, (s32)file_name_5, (s32)file_type_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_5, (s32)file_type_6, 722);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                    *(s32 *)g_00b67a34 = v1;
                }
                return 0;
            }
        }
        fn_00945a09(v2);
        return 1;
    }
    return 0;
}
