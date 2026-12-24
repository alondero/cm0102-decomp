#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf8b0[];
extern "C" u8 g_009cf8b4[];
extern "C" u8 g_009cf8b8[];
extern "C" u8 g_00a69628[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    s32 fn_0078ac90();
};

s32 T::fn_0078ac90()
{
    s32 self = (s32)this;
    u8 local_278[120];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    v2 = 0;
    v4 = 0;
    *(s16 *)(self + 62) = 32;
    v8 = fn_00944e46(192);
    *(s32 *)(self + 167) = v8;
    if (v8 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a69628, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 285);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v5 = *(s32 *)g_00ae23b4;
    for (v3 = 0; v3 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2; v3 = v3 + 1) {
        v7 = *(s32 *)(v5 + v3 * 581 + 87);
        if (v7 != 0) {
            if ((s16)v2 < 30 && *(s32 *)v7 == *(s32 *)g_009cf8b8) {
                *(s32 *)((u32)local_278 + (s16)v2++ * 4) = v5 + v3 * 581;
            } else {
                if ((*(s32 *)(v5 + v3 * 581 + 87)) != 0) {
                    if ((*(s32 *)v7) == *(s32 *)g_009cf8b0 || (*(s32 *)v7) == *(s32 *)g_009cf8b4) {
                        v4 = v4 + 1;
                        *(s32 *)(v4 * 6 + *(s32 *)(self + 167) + 66) = v5 + v3 * 581;
                        *(s8 *)(v4 * 6 + *(s32 *)(self + 167) + 71) = 0;
                        *(s8 *)(v4 * 6 + *(s32 *)(self + 167) + 70) = 1;
                    }
                }
            }
        }
    }
    fn_004afbd0((u32)local_278, v2, 12);
    for (v1 = 0; v1 < 12; v1 = v1 + 1) {
        *(s32 *)(v1 * 6 + *(s32 *)(self + 167)) = *(s32 *)((u32)local_278 + v1 * 4);
        *(s8 *)(v1 * 6 + *(s32 *)(self + 167) + 5) = 0;
        *(s8 *)(v1 * 6 + *(s32 *)(self + 167) + 4) = 2;
    }
    return 1;
}
