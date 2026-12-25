#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c43b0[];
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf5bc;
extern "C" s32 g_009cf5c0;
extern "C" s32 g_009cf5c4;
extern "C" s32 g_009cf5c8;
extern "C" s32 g_009cf69c;
extern "C" s32 g_009cf764;
extern "C" s32 g_00adadfc;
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
    void fn_005750a0();
    s32 fn_006826d0(s32);
    void fn_006830b0(s32, s32, s32);
    void fn_006831a0(s32, s32, s32);
};

void T::fn_005750a0()
{
    u8 whole_frame[528];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    v2 = *(s32 *)(g_00adadfc + g_009cf69c * 4);
    v8 = 0;
    v20 = *(s32 *)g_00ae235c * 4;
    v7 = 0;
    v15 = 0;
    *(s32 *)(*(u8 (*)[12])(whole_frame + 0)) = 0;
    *(s32 *)((*(u8 (*)[12])(whole_frame + 0)) + 4) = 0;
    *(s32 *)((*(u8 (*)[12])(whole_frame + 0)) + 8) = 0;
    v1 = fn_00944e46(v20);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c43b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 761);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v16 = *(s32 *)g_00ae23b4;
    v14 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        do {
            v19 = *(s32 *)(v16 + 87);
            if (v19 != 0) {
                v17 = *(s32 *)(v16 + 83);
                if (v17 != 0) {
                    v18 = *(s32 *)v19;
                    if (v18 != g_009cf764 && v18 != g_009cf5bc && v18 != g_009cf5c0 && v18 != g_009cf5c4 && v18 != g_009cf5c8 && v18 != g_009cf69c && *(s32 *)v17 == g_009cf2e4) {
                        *(s32 *)(v1 + (s16)v7++ * 4) = v16;
                        if (v15 == 0) {
                            v15 = *(s32 *)(v16 + 87);
                        }
                    }
                }
            }
            v14 = v14 + 1;
            v16 = v16 + 581;
        } while (v14 < *(s32 *)g_00ae235c);
        if ((s16)v7 != 0) {
            fn_004afbd0(v1, v7, 3);
            v6 = (s16)v7;
            if (v6 > 0) {
                v11 = v1;
                do {
                    v10 = *(s32 *)v11;
                    v13 = 0;
                    v12 = *(s32 *)(v10 + 87);
                    while (v13 < 3) {
                        if (v12 != 0 && v12 == *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 0)) + v13 * 4)) {
                            break;
                        }
                        v13 = v13 + 1;
                    }
                    if (v13 == 3) {
                        v9 = 0;
                        while (v9 < 3) {
                            if (*(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 0)) + v9 * 4) == 0) {
                                *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 0)) + v9 * 4) = v12;
                                break;
                            }
                            v9 = v9 + 1;
                        }
                        ((T *)self)->fn_006830b0(v10, g_009cf69c * 107 + g_00ae23d0, 1);
                        if (v9 == 2) {
                            break;
                        }
                    }
                    v8 = v8 + 1;
                    v11 = v11 + 4;
                } while (v8 < v6);
            }
            v5 = 0;
            for (v3 = 0; v3 < *(s16 *)(v2 + 62); v3 = v3 + 1) {
                if (v5 >= 3) {
                    break;
                }
                if (*(s8 *)(((T *)v2)->fn_006826d0(v3) + 55) == 3) {
                    v4 = *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 0)) + v5 * 4);
                    v5 = v5 + 1;
                    ((T *)self)->fn_006831a0(*(s32 *)((T *)v2)->fn_006826d0(v3), v4, 1);
                }
            }
            fn_009452ca(v1);
            return;
        }
    }
    fn_009452ca(v1);
}
