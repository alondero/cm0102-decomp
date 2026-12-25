#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005b3c70(s32, s32, s32, s32);
    u32 fn_005b4410(s8, u32, u32);
};

u32 T::fn_005b4410(s8 a1, u32 a2, u32 a3)
{
    u8 whole_frame[520];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v2 = 0;
    if (a1 < 0 || a1 > 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1107);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if ((s16)a2 >= 0 && (s16)a2 <= 2) {
        v4 = a2 >> 16;
        if ((s16)v4 >= 0 && (s16)v4 <= 3) {
            if ((s16)a3 >= 0 && (s16)a3 <= 26) {
                v3 = a3 >> 16;
                if ((s16)v3 >= 0 && (s16)v3 <= 35) {
                    do {
                        ((T *)self)->fn_005b3c70(v2, a1, a2, (u32)&(*(s32 *)(whole_frame + 4)));
                        if (*(s16 *)&(*(s32 *)(whole_frame + 4)) == (s16)a3 && *(s16 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 2) == (s16)(a3 >> 16)) {
                            return (u8)v2;
                        }
                        v2 = v2 + 1;
                    } while (v2 < 11);
                    return 255;
                }
            }
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1125);
                v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
    }
    {
        u8 file_name_3[256];
        u8 file_type_4[256];
        fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_3, (s32)file_type_4);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1116);
        v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}
