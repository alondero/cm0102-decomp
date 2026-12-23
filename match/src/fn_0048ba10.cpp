#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099b3e0[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_0048ba10(s32, s32);
    s32 fn_004cf6d0(s32);
};

u32 T::fn_0048ba10(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    if (a1 != 0) {
        v3 = *(s32 *)(a1 + 105);
        if (v3 != 0) {
            if (a2 != 0) {
                v8 = *(s32 *)(a2 + 97);
                if (v8 != 0) {
                    v7 = *(s16 *)(v8 + 5);
                    if (v7 > 160) {
                        return 0;
                    }
                    if (*(s16 *)(v8 + 7) > 160 && v7 > 100) {
                        return 0;
                    }
                    v2 = *(s16 *)(v3 + 4);
                    if (v2 > 140) {
                        v1 = 5;
                    } else {
                        v1 = v2 > 80 ? 10 : 15;
                    }
                    if (((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(a2) != 0) {
                        if (club_of(a2) != 0) {
                            return v1;
                        }
                    }
                    v4 = *(s32 *)a1 + *(s32 *)a2;
                    if (club_is_5(a2) != 0) {
                        return v4 % 10;
                    }
                    return v4 % 35 + v1 + 30;
                }
            }
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_0099b3e0, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2753);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 180;
        }
    }
    {
        u8 file_name_1[256];
        u8 file_type_2[256];
        fn_00944cff((u32)g_0099b3e0, 0, 0, (s32)file_name_1, (s32)file_type_2);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2748);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 180;
}
