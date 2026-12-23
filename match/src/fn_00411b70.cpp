#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987c20[];
extern "C" u8 g_009cf89c[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_00411b70();
    void fn_00687430(u8, s32, u8, s32);
};

u32 T::fn_00411b70()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    *(s16 *)(self + 62) = 13;
    v1 = 0;
    v5 = fn_00944e46(767);
    *(s32 *)(self + 177) = v5;
    if (v5 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00987c20, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 577);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v3 = *(s32 *)g_00ae23b4;
    for (v2 = 0; v2 < *(s32 *)g_00ae235c; v2 = v2 + 1, v3 = v3 + 581) {
        if (v1 >= *(s16 *)(self + 62)) {
            break;
        }
        v4 = *(s32 *)(v3 + 87);
        if (v4 != 0 && *(s32 *)v4 == *(s32 *)g_009cf89c) {
            ((T *)self)->fn_00687430((s8)v1++, v3, 0, 0);
        }
    }
    if (v1 != *(s16 *)(self + 62)) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00987c20, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 594);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    return 1;
}
