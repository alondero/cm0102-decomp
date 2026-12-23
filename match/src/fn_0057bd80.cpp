#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4638[];
extern "C" u8 g_009cf228[];
extern "C" u8 g_009cf268[];
extern "C" u8 g_009cf2ac[];
extern "C" u8 g_009cf2c0[];
extern "C" u8 g_009cf2e4[];
extern "C" u8 g_009cf2fc[];
extern "C" u8 g_009cf300[];
extern "C" u8 g_009cf314[];
extern "C" u8 g_009cf360[];
extern "C" u8 g_009cf408[];
extern "C" u8 g_009cf444[];
extern "C" u8 g_009cf45c[];
extern "C" u8 g_009cf488[];
extern "C" u8 g_009cf510[];
extern "C" u8 g_009cf7a4[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b5e134[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b3d0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct T {
    u32 fn_0057bd80();
    s8 fn_005fa730(s32, s16, s32, s32, s32);
};

u32 T::fn_0057bd80()
{
    s32 self = (s32)this;
    s32 local_208;
    s32 local_204;
    s16 v1;
    s8 v2;
    s32 v3;
    *(s16 *)(self + 54) = 0;
    *(s16 *)(self + 56) = 16;
    v3 = fn_00945501(16, 6);
    *(s32 *)(self + 20) = v3;
    if (v3 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_009c4638, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 813);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return 0;
    }
    v2 = ((T *)*(s32 *)g_00b5e134)->fn_005fa730(*(s32 *)g_009cf7a4, *(s16 *)(self + 64), (u32)&local_204, (u32)&local_208, 1);
    if (v2 > 0) {
        *(s8 *)(*(s32 *)(self + 20) + *(s16 *)(self + 54) * 6 + 4) = 1;
        *(s32 *)(*(s32 *)(self + 20) + *(s16 *)(self + 54) * 6) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *&local_204 * 290);
        *(s16 *)(self + 54) += 1;
        v1 = *(s16 *)(self + 54);
        if (v2 > 1) {
            *(s8 *)(*(s32 *)(self + 20) + v1 * 6 + 4) = 1;
            *(s32 *)(*(s32 *)(self + 20) + *(s16 *)(self + 54) * 6) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *&local_208 * 290);
            *(s16 *)(self + 54) += 1;
        }
    } else {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_009c4638, 0, 0, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 837);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    *(s32 *)(*(s32 *)(self + 20) + 12) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf360 * 290);
    *(s32 *)(*(s32 *)(self + 20) + 18) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf2fc * 290);
    *(s32 *)(*(s32 *)(self + 20) + 24) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf488 * 290);
    *(s32 *)(*(s32 *)(self + 20) + 30) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf45c * 290);
    *(s32 *)(*(s32 *)(self + 20) + 36) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf444 * 290);
    *(s32 *)(*(s32 *)(self + 20) + 42) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf314 * 290);
    *(s32 *)(*(s32 *)(self + 20) + 48) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf300 * 290);
    *(s32 *)(*(s32 *)(self + 20) + 54) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf510 * 290);
    *(s32 *)(*(s32 *)(self + 20) + 60) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf2e4 * 290);
    *(s32 *)(*(s32 *)(self + 20) + 66) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf2c0 * 290);
    *(s32 *)(*(s32 *)(self + 20) + 72) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf228 * 290);
    *(s32 *)(*(s32 *)(self + 20) + 78) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf2ac * 290);
    *(s32 *)(*(s32 *)(self + 20) + 84) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf268 * 290);
    *(s32 *)(*(s32 *)(self + 20) + 90) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf408 * 290);
    return 1;
}
