#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4850[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
struct T {
    s32 fn_00917aa0(s32);
};

s32 T::fn_00917aa0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v5 = fn_00945bfe(self + 186, 1, 1, a1);
    v5 += fn_00945bfe(self + 187, 1, 1, a1);
    if (fn_00945bfe(self + 188, 1, 1, a1) + v5 != 3) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1882);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (fn_00945bfe(self + 182, 4, 1, a1) != 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1890);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v3 = fn_00945501(35, 4);
    *(s32 *)(self + 178) = v3;
    if (v3 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1898);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v2 = fn_00945bfe(v3, 4, *(s32 *)(self + 182), a1);
    if (v2 != *(s32 *)(self + 182)) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1906);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    for (v1 = 0; v1 < *(s32 *)(self + 182); v1 = v1 + 1) {
        if (*(s32 *)(*(s32 *)(self + 178) + v1 * 4) != -1) {
            *(s32 *)(*(s32 *)(self + 178) + v1 * 4) = *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)(self + 178) + v1 * 4) * 581;
        } else {
            *(s32 *)(*(s32 *)(self + 178) + v1 * 4) = 0;
        }
    }
    return 1;
}
