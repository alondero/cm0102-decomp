#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf914;
extern "C" s32 g_009cf918;
extern "C" s32 g_009cf91c;
extern "C" s32 g_009cf920;
extern "C" s32 g_009cf924;
extern "C" s32 g_009cf928;
extern "C" s32 g_009cf92c;
extern "C" u8 g_00a7acc8[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_006826d0(s32);
    void fn_006830b0(s32, s32, s32);
    void fn_006831a0(s32, s32, s32);
    void fn_007ebe20();
};

void T::fn_007ebe20()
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
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    v3 = g_00ae23d0;
    v18 = g_009cf914 * 107 + v3;
    v6 = g_009cf918 * 107 + v3;
    v8 = 0;
    v5 = g_009cf91c * 107 + v3;
    v16 = g_009cf920 * 107 + v3;
    v2 = g_009cf924 * 107 + v3;
    v14 = g_009cf928 * 107 + v3;
    v4 = *(s32 *)(g_00adadfc + g_009cf92c * 4);
    v1 = fn_00944e46(*(s32 *)g_00ae235c * 4);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7acc8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 701);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v20 = *(s32 *)g_00ae23b4;
    for (v19 = 0; v19 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2; v19 = v19 + 1) {
        v21 = *(s32 *)(v20 + 87);
        if (v21 == v18 || v21 == v6 || v21 == v5 || v21 == v16 || v21 == v2 || v21 == v14) {
            *(s32 *)(v1 + (s16)v8 * 4) = v20;
            v8 = v8 + 1;
        }
        v20 = v20 + 581;
    }
    if ((s16)v8 >= 3) {
        fn_004afbd0(v1, v8, 3);
        v7 = (s16)v8;
        v9 = 0;
        if (v7 > 0) {
            v12 = 0;
            v15 = 0;
            v17 = 0;
            v11 = v1;
            do {
                if (v17 != 0 && v15 != 0 && v12 != 0) {
                    break;
                }
                v10 = *(s32 *)v11;
                v13 = *(s32 *)(v10 + 87);
                if (v13 == v18 || v13 == v6) {
                    if (v17 == 0) {
                        v17 = 1;
                    } else {
                        goto L31_l;
                    }
                }
                if (v13 == v5 || v13 == v16) {
                    if (v15 == 0) {
                        v15 = 1;
                    } else {
                        goto L31_l;
                    }
                }
                if (v13 == v14 || v13 == v2) {
                    if (v12 == 0) {
                        v12 = 1;
                    } else {
                        goto L31_l;
                    }
                }
                ((T *)self)->fn_006830b0(v10, g_009cf92c * 107 + g_00ae23d0, 1);
            L31_l:;
                ;
                v9 = v9 + 1;
                v11 = v11 + 4;
            } while (v9 < v7);
        }
        ((T *)self)->fn_006831a0(*(s32 *)((T *)v4)->fn_006826d0(*(s16 *)(v4 + 62) - 1), v6, 1);
        ((T *)self)->fn_006831a0(*(s32 *)((T *)v4)->fn_006826d0(*(s16 *)(v4 + 62) - 2), v5, 1);
        ((T *)self)->fn_006831a0(*(s32 *)((T *)v4)->fn_006826d0(*(s16 *)(v4 + 62) - 3), v2, 1);
        fn_009452ca(v1);
        return;
    }
    fn_009452ca(v1);
}
