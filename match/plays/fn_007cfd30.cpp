#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf434;
extern "C" s32 g_009cf60c;
extern "C" s32 g_009cf610;
extern "C" s32 g_009cf614;
extern "C" s32 g_009cf618;
extern "C" s32 g_009cf61c;
extern "C" u8 g_00a78724[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s16);
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_0048ece0(s32, s32, s32, s8);
    s32 fn_006826d0(s32);
    void fn_006830b0(s32, s32, s32);
    void fn_006831a0(s32, s32, s32);
    void fn_007cfd30();
};

void T::fn_007cfd30()
{
    s32 self = (s32)this;
    s32 local_208;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    v6 = *(s32 *)(g_00adadfc + g_009cf610 * 4);
    v5 = 0;
    v3 = 0;
    v1 = fn_00944e46(*(s32 *)g_00ae235c * 4);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78724, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 653);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v13 = *(s32 *)g_00ae23b4;
    for (v12 = 0; v12 < *(s32 *)g_00ae235c; v12 = v12 + 1, v13 = v13 + 581) {
        v16 = *(s32 *)(v13 + 87);
        if (v16 != 0) {
            v14 = *(s32 *)(v13 + 83);
            if (v14 != 0) {
                v15 = *(s32 *)v16;
                if ((v15 == g_009cf614 || v15 == g_009cf618 || v15 == g_009cf61c) && *(s32 *)v14 == g_009cf434) {
                    *(s32 *)(v1 + (s16)v5++ * 4) = v13;
                }
            }
        }
    }
    for (v7 = 0; v7 < *(s16 *)(v6 + 62); v7 = v7 + 1) {
        v10 = *(s32 *)((T *)v6)->fn_006826d0(v7);
        v9 = fn_00540a50(v10, (u32)&local_208, 1);
        if (v9 != 0 && *&local_208 == 0) {
            v11 = *(s32 *)(v9 + 87);
            if (v11 != 0 && *(s32 *)v11 == g_009cf610 && *(s32 *)*(s32 *)(v10 + 87) != g_009cf60c) {
                *(s8 *)(((T *)v6)->fn_006826d0(v7) + 55) = 3;
                ((T *)v6)->fn_0048ece0(*(s32 *)(self + 4), v10, v9, 1);
            }
        }
        if (*(s8 *)(((T *)v6)->fn_006826d0(v7) + 55) == 3) {
            v3 = v3 + 1;
            v8 = g_009cf614 * 107 + g_00ae23d0;
            ((T *)self)->fn_006831a0(*(s32 *)((T *)v6)->fn_006826d0(v7), v8, 1);
        }
    }
    if ((s16)v5 >= v3) {
        fn_004afbd0(v1, v5, v3);
        v2 = v3;
        if (v2 > 0) {
            v4 = v1;
            do {
                ((T *)self)->fn_006830b0(*(s32 *)v4, g_009cf610 * 107 + g_00ae23d0, 1);
                v4 = v4 + 4;
                v2 = v2 - 1;
            } while (v2 != 0);
        }
    }
    fn_009452ca(v1);
}
