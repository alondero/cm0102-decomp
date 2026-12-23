#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a693ec[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_00785d40(s32, s32, s32);
    s32 fn_007863f0(s32, s32);
};

s32 T::fn_007863f0(s32 a1, s32 a2)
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
    v1 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x209d);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x20a5);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s8 *)(a1 + 222) = 2;
    do {
        v4 = *(s32 *)g_00ae23bc;
        v3 = (*(s32 *)g_00ae2364 + v1 - 16) * 110 + v4;
        v2 = v3;
        if (*(s8 *)(v3 + 95) == 1) {
            v6 = *(s32 *)(v2 + 57);
            v5 = *(s32 *)(v2 + 36);
            if (v6 == 0) {
                if (v5 == 0) {
                    goto L16_l;
                }
            } else {
                if (*(s32 *)(v6 + 83) == a2) {
                    goto L15_l;
                }
                if (v5 == 0) {
                    goto L16_l;
                }
            }
            if (*(s32 *)(v5 + 83) != a2) {
                goto L16_l;
            }
        L15_l:;
            ;
            if (((T *)self)->fn_00785d40(a1, v2, 0) == 0) {
                return 0;
            }
        }
    L16_l:;
        ;
        v1 = v1 + 1;
    } while (v1 < 16);
    return 0;
}
