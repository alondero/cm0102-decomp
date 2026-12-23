#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_00a78310[];
extern "C" u8 g_00a784fc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s32 fn_007c5d80(s32, s8);
};

s32 T::fn_007c5d80(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3730);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    s32 v20;
    v1 = *(s32 *)a1 * 39 + *(s32 *)(self + 48);
    v8 = a2 - 1;
    switch ((s32)v8) {
    case 0:
        v20 = v1;
        break;
    case 1:
        v20 = v1 + 4;
        break;
    case 2:
        v20 = v1 + 8;
        break;
    case 3:
        v20 = v1 + 12;
        break;
    case 4:
        v20 = v1 + 16;
        break;
    case 5:
        v20 = v1 + 20;
        break;
    default:
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 3786);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    if (*(s32 *)v20 == -1) {
        if (*(s32 *)(self + 56) != 0) {
            v7 = *(s32 *)(self + 12);
            v2 = *(s32 *)(self + 4);
            v3 = 0;
            if (v7 > 0) {
                while (1) {
                    if (*(s16 *)(v2 + 14) != -1) {
                        v3 = v3 + 1;
                        v2 = v2 + 32;
                        if (v3 >= v7) {
                            break;
                        }
                    } else {
                        memset((s32 *)v2, 0, 32);
                        *(s32 *)v20 = v3;
                        *(s32 *)(self + 56) -= 1;
                        return v2;
                    }
                }
            }
        }
        v6 = *(s32 *)(self + 8);
        if (*(s32 *)(self + 12) >= v6) {
            v5 = v6 + 100;
            *(s32 *)(self + 8) = v5;
            v4 = fn_00945667(*(s32 *)(self + 4), v5 * 32);
            *(s32 *)(self + 4) = v4;
            if (v4 == 0) {
                {
                    u8 local_200_5[256];
                    {
                        u8 local_100_6[256];
                        fn_00944cff((u32)g_00a78310, 0, 0, (u32)local_200_5, (u32)local_100_6);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 3828, (u32)g_00a784fc);
                    }
                }
                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                return 0;
            }
        }
        *(s32 *)v20 = *(s32 *)(self + 12);
        *(s32 *)(self + 12) += 1;
        memset((s32 *)(*(s32 *)v20 * 32 + *(s32 *)(self + 4)), 0, 32);
    }
    return *(s32 *)v20 * 32 + *(s32 *)(self + 4);
}
