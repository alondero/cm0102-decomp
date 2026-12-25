#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5468[];
extern "C" s32 g_009cf8a4;
extern "C" s32 g_009cf8a8;
extern "C" s32 g_009cf8ac;
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s8 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_00517bb0();
};

u32 T::fn_00517bb0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v7 = 0;
    *(s16 *)(self + 62) = 48;
    v11 = fn_00944e46(288);
    *(s32 *)(self + 167) = v11;
    if (v11 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5468, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 299);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v8 = *(s32 *)g_00ae23b4;
    v6 = 0;
    if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 > 0) {
        v3 = 0;
        do {
            v10 = *(s32 *)(v8 + 87);
            if (v10 != 0) {
                v9 = *(s32 *)v10;
                if (v9 == g_009cf8a8 || v9 == g_009cf8ac) {
                    *(s32 *)(*(s32 *)(self + 167) + v7) = v8;
                    *(s8 *)(*(s32 *)(self + 167) + v7 + 5) = 0;
                    *(s8 *)(*(s32 *)(self + 167) + v7 + 4) = fn_0090cfc0(50);
                    v3 = v3 + 1;
                    v7 = v7 + 6;
                }
            }
            v6 = v6 + 1;
            v8 = v8 + 581;
        } while (v6 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 - *(s32 *)g_00ae2350);
    } else {
        v3 = 0;
    }
    v4 = *(s32 *)g_00ae23b4;
    v1 = 0;
    if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 - *(s32 *)g_00ae2350 > 0) {
        v2 = v3 * 6;
        do {
            v5 = *(s32 *)(v4 + 87);
            if (v5 != 0 && *(s32 *)v5 == g_009cf8a4) {
                v2 = v2 + 6;
                *(s32 *)(v2 + *(s32 *)(self + 167) - 6) = v4;
                *(s8 *)(v2 + *(s32 *)(self + 167) - 1) = 0;
            }
            v1 = v1 + 1;
            v4 = v4 + 581;
        } while (v1 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 - *(s32 *)g_00ae2350);
    }
    return 1;
}
