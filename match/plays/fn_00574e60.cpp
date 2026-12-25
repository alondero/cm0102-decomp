#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c43b0[];
extern "C" s32 g_009cf5c8;
extern "C" s32 g_009cf69c;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_0048ece0(s32, s32, s32, s32);
    void fn_00574e60();
    s8 fn_00599e00(s32, s32, s32, s32);
    s32 fn_005a0590(s32);
    s32 fn_006826d0(s32);
    void fn_006830b0(s32, s32, s32);
    void fn_006831a0(s32, s32, s32);
};

void T::fn_00574e60()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s16 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    v2 = *(s32 *)(g_00adadfc + g_009cf5c8 * 4);
    v8 = 0;
    v1 = fn_00944e46(*(s32 *)g_00ae235c * 4);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c43b0, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 681);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v10 = *(s32 *)g_00ae23b4;
    v9 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        do {
            v11 = *(s32 *)(v10 + 87);
            if (v11 != 0 && *(s32 *)v11 == g_009cf69c) {
                *(s32 *)(v1 + (s16)v8++ * 4) = v10;
            }
            v9 = v9 + 1;
            v10 = v10 + 581;
        } while (v9 < *(s32 *)g_00ae235c);
        if ((s16)v8 != 0) {
            fn_004afbd0(v1, v8, 1);
            v6 = *(s16 *)(v2 + 226);
            v7 = *(s16 *)(v2 + 228);
            v5 = *(s32 *)*(s32 *)(v2 + 4);
            if (((T *)((T *)g_00ae2a38)->fn_005a0590(*(s32 *)v1))->fn_00599e00(v7, v6, v5, 1) == 0) {
                *(s8 *)(((T *)v2)->fn_006826d0(*(s16 *)(v2 + 62) - 1) + 55) = -2;
                ((T *)v2)->fn_0048ece0(g_009cf69c * 107 + g_00ae23d0, *(s32 *)v1, 0, 2);
                fn_009452ca(v1);
                return;
            }
            ((T *)self)->fn_006830b0(*(s32 *)v1, g_009cf5c8 * 107 + g_00ae23d0, 1);
            for (v3 = 0; v3 < *(s16 *)(v2 + 62); v3 = v3 + 1) {
                if (*(s8 *)(((T *)v2)->fn_006826d0(v3) + 55) == 3) {
                    v4 = g_009cf69c * 107 + g_00ae23d0;
                    ((T *)self)->fn_006831a0(*(s32 *)((T *)v2)->fn_006826d0(v3), v4, 1);
                }
            }
            fn_009452ca(v1);
            return;
        }
    }
    fn_009452ca(v1);
    {
        u8 file_name_1[256];
        u8 file_type_2[256];
        fn_00944cff((u32)g_009c43b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 702);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
