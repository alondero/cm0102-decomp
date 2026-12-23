#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf224[];
extern "C" u8 g_009cf3f4[];
extern "C" u8 g_009cfa18[];
extern "C" u8 g_00a6a0ec[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s16, s32);
s32 fn_0053b3d0(s32);
s32 fn_0053d900(s32);
s32 fn_0053d940(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_00799e30();
};

u32 T::fn_00799e30()
{
    s32 self = (s32)this;
    u8 local_250[40];
    u8 local_228[40];
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s8 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    v2 = 0;
    *(s16 *)(self + 242) = 6;
    v1 = 0;
    v5 = fn_00944e46(24);
    v4 = 0;
    *(s32 *)(self + 238) = v5;
    if (v5 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a6a0ec, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 926);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (*(s32 *)g_00ae2350 > 0) {
        v3 = 0;
        do {
            if (*(s32 *)(v3 * 290 + *(s32 *)g_00ae23a8 + 113) != 0 && *(s32 *)*(s32 *)(v3 * 290 + *(s32 *)g_00ae23a8 + 113) == *(s32 *)g_009cfa18 && v3 != *(s32 *)g_009cf224 && v3 != *(s32 *)g_009cf3f4) {
                if (fn_0053d900(v3 * 290 + *(s32 *)g_00ae23a8) != 0 && v2 < 10) {
                    *(s32 *)((u32)local_228 + v2++ * 4) = fn_0053b3d0(v3 * 290 + *(s32 *)g_00ae23a8);
                } else {
                    if (fn_0053d940(v3 * 290 + *(s32 *)g_00ae23a8) != 0 && v1 < 10) {
                        *(s32 *)((u32)local_250 + v1++ * 4) = fn_0053b3d0(v3 * 290 + *(s32 *)g_00ae23a8);
                    }
                }
            }
            v4 = v4 + 1;
            v3 = v4;
        } while (v3 < *(s32 *)g_00ae2350);
    }
    if (fn_0090cfc0(2) != 0) {
        *(s32 *)*(s32 *)(self + 238) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf224 * 290);
        *(s32 *)(*(s32 *)(self + 238) + 12) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf3f4 * 290);
    } else {
        *(s32 *)(*(s32 *)(self + 238) + 12) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf224 * 290);
        *(s32 *)*(s32 *)(self + 238) = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf3f4 * 290);
    }
    fn_004afbd0((u32)local_228, v2, 2);
    fn_004afbd0((u32)local_250, v1, 2);
    if (fn_0090cfc0(2) != 0) {
        *(s32 *)(*(s32 *)(self + 238) + 4) = *(s32 *)local_228;
        *(s32 *)(*(s32 *)(self + 238) + 16) = *(s32 *)(local_228 + 4);
    } else {
        *(s32 *)(*(s32 *)(self + 238) + 16) = *(s32 *)local_228;
        *(s32 *)(*(s32 *)(self + 238) + 4) = *(s32 *)(local_228 + 4);
    }
    if (fn_0090cfc0(2) != 0) {
        *(s32 *)(*(s32 *)(self + 238) + 8) = *(s32 *)local_250;
        *(s32 *)(*(s32 *)(self + 238) + 20) = *(s32 *)(local_250 + 4);
        return 1;
    }
    *(s32 *)(*(s32 *)(self + 238) + 20) = *(s32 *)local_250;
    *(s32 *)(*(s32 *)(self + 238) + 8) = *(s32 *)(local_250 + 4);
    return 1;
}
