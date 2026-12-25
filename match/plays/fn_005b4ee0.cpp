#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_005b4ee0(s8, s8, u32, s32);
};

u32 T::fn_005b4ee0(s8 a1, s8 a2, u32 a3, s32 a4)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s8 v2;
    s16 v3;
    v1 = 0;
    if (a1 < 0 || a1 > 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1486);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 < 0 || a2 > 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1494);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if ((s16)a3 >= 0 && (s16)a3 <= 8) {
        v3 = a3 >> 16;
        if (v3 >= 0 && v3 <= 11) {
            *(s32 *)a4 = 0;
            v2 = a2;
            do {
                if (v1 != a1) {
                    if (*(s32 *)(self + v3 * 4 + v2 * 48 + v1 * 96 + (s16)a3 * 16 + 356) != *(s32 *)(self + v3 * 4 + v2 * 48 + a1 * 96 + (s16)a3 * 16 + 356)) {
                        v3 = a3 >> 16;
                        v2 = a2;
                    } else {
                        if (v1 > a1) {
                            *(s32 *)a4 = 1;
                            return 1;
                        }
                        goto L23_l;
                    }
                }
                v1 = v1 + 1;
            } while (v1 < 11);
            return 1;
        }
    }
    {
        u8 file_name_3[256];
        u8 file_type_4[256];
        fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_3, (s32)file_type_4);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1503);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
L23_l:;
    ;
    return 0;
}
