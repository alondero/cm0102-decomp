#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b908[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b900(s32);
s32 fn_005409b0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_008982b0(s32, s32);
};

s32 T::fn_008982b0(s32 a1, s32 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    if (fn_00600a50(a1, 1, 1, 0, 0) != 0 && a2 != 0) {
        if (fn_005409b0(a1) != 0) {
            return -1;
        }
        v2 = *(s32 *)(a1 + 207);
        if (v2 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a8b908, v2, v2, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1858);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return *(s32 *)a1;
        }
        if (fn_0053b900(a1) != 0) {
            v1 = *(s32 *)g_00ae2364 + *(s32 *)g_00ae235c - *(s32 *)v2 + 15;
        } else {
            v1 = *(s32 *)g_00ae2364 + *(s32 *)g_00ae235c - *(s32 *)v2 - 1;
        }
        v3 = *(s32 *)g_00ae235c;
        if (v1 < 0 || v1 >= v3 + 32) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1877);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return *(s32 *)a1;
        }
        return v1;
    }
    return *(s32 *)a1;
}
