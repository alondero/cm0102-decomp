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
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_00785d40(s32, s32, s32);
    u32 fn_00786640(s32, s32);
};

u32 T::fn_00786640(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a693ec, a1, a1, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x2125);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    } else {
        if (a2 == 0) {
            {
                u8 local_200_2[256];
                {
                    u8 local_100_2[256];
                    {
                        u8 file_name_2[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_2, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 0x212d);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return 0;
                }
            }
        } else {
            *(s8 *)(a1 + 222) = 3;
            v1 = 0;
            v3 = a2;
            while (1) {
                v2 = *(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 + v1 * 110 - 1760;
                if (*(s8 *)(v2 + 95) == 1) {
                    v6 = *(s32 *)(v2 + 57);
                    if (v6 != 0) {
                        v5 = *(s32 *)(v6 + 83);
                        if (v5 != 0 && *(s32 *)(v5 + 113) == v3) {
                            goto L14_l;
                        }
                    }
                    v4 = *(s32 *)(v2 + 26);
                    if (v4 == 0 || *(s32 *)(v4 + 113) != v3) {
                        goto L16_l;
                    }
                L14_l:;
                    ;
                    if (((T *)self)->fn_00785d40(a1, v2, 0) == 0) {
                        break;
                    }
                    v3 = a2;
                }
            L16_l:;
                ;
                v1 = v1 + 1;
                if (v1 >= 16) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
