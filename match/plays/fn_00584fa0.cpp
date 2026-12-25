#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4900[];
extern "C" s32 g_009cf6e8;
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    u32 fn_00584fa0();
};

u32 T::fn_00584fa0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    *(s16 *)(self + 54) = 71;
    *(s16 *)(self + 56) = 71;
    v14 = *(s32 *)(self + 20);
    v11 = 0;
    v1 = 0;
    v6 = 0;
    if (v14 != 0) {
        fn_009452ca(v14);
    }
    v13 = fn_00944e46(*(s16 *)(self + 54) * 6);
    *(s32 *)(self + 20) = v13;
    if (v13 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4900, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1102);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v8 = *(s32 *)g_00ae23b4;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v7 = 0;
        v10 = 0;
        v12 = 0;
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        do {
            if (*(s32 *)(v8 + 475) == g_009cf6e8) {
                v9 = *(s8 *)(v8 + 479);
                if (v9 == 1) {
                    if (v12 < 96) {
                        *(s32 *)(*(s32 *)(self + 20) + v12) = v8;
                        *(s8 *)(*(s32 *)(self + 20) + v12 + 5) = 0;
                        *(s8 *)(*(s32 *)(self + 20) + v12 + 4) = 7;
                        v5 = v5 + 1;
                        v12 = v12 + 6;
                    }
                } else if (v9 == 2) {
                    if (v11 < 108) {
                        *(s32 *)(v11 + *(s32 *)(self + 20) + 96) = v8;
                        *(s8 *)(v11 + *(s32 *)(self + 20) + 101) = 0;
                        *(s8 *)(v11 + *(s32 *)(self + 20) + 100) = 8;
                        v4 = v4 + 1;
                        v11 = v11 + 6;
                    }
                } else if (v9 == 3) {
                    if (v10 < 114) {
                        *(s32 *)(v10 + *(s32 *)(self + 20) + 204) = v8;
                        *(s8 *)(v10 + *(s32 *)(self + 20) + 209) = 0;
                        *(s8 *)(v10 + *(s32 *)(self + 20) + 208) = 13;
                        v3 = v3 + 1;
                        v10 = v10 + 6;
                    }
                } else if (v9 == 4 && v7 < 108) {
                    *(s32 *)(v7 + *(s32 *)(self + 20) + 318) = v8;
                    *(s8 *)(v7 + *(s32 *)(self + 20) + 323) = 0;
                    *(s8 *)(v7 + *(s32 *)(self + 20) + 322) = 0;
                    v2 = v2 + 1;
                    v7 = v7 + 6;
                }
            }
            v8 = v8 + 581;
            v6 = v6 + 1;
        } while (v6 < *(s32 *)g_00ae235c);
        v1 = 0;
    }
    if (v5 + v4 + v3 + v2 != *(s16 *)(self + 54)) {
        *(s16 *)(self + 54) = v1;
        return 0;
    }
    return 1;
}
