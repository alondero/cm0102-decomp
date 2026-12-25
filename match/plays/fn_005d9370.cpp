#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd3e0[];
extern "C" s32 g_009cf314;
extern "C" s32 g_009cf54c;
extern "C" s32 g_009cf550;
extern "C" s32 g_009cf564;
extern "C" s32 g_009cf764;
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    u32 fn_005d9370();
};

u32 T::fn_005d9370()
{
    u8 whole_frame[520];
    s32 self = (s32)this;



    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s16 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    v1 = 0;
    v20 = 0;
    *(s16 *)(self + 62) = 64;
    v26 = fn_00944e46(384);
    *(s32 *)(self + 167) = v26;
    if (v26 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd3e0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 316);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v12 = fn_00944e46(2800);
    if (v12 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cd3e0, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 324);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v21 = *(s32 *)g_00ae23b4;
    v13 = 0;
    if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 > 0) {
        v22 = 0;
        v13 = 0;
        do {
            v24 = *(s32 *)(v21 + 87);
            if (v24 != 0) {
                if (*(s32 *)(v21 + 96) == 0 || *(s32 *)v24 != g_009cf564) {
                    v25 = *(s32 *)(v21 + 83);
                    if (v25 == 0 || *(s32 *)v25 != g_009cf314 || *(s32 *)v24 != g_009cf764) {
                        goto L20_l;
                    }
                }
                if (fn_00540a50(v21, (u32)&(*(s32 *)(whole_frame + 4)), 1) == 0 || *&(*(s32 *)(whole_frame + 4)) != 0) {
                    v23 = *(s32 *)(v21 + 91);
                    if (v23 != 0 && *(s32 *)v23 == g_009cf550 && v22 < 24) {
                        v1 = v1 + 1;
                        *(s32 *)(*(s32 *)(self + 167) + v22) = v21;
                        *(s8 *)(*(s32 *)(self + 167) + v22 + 4) = 2;
                        *(s8 *)(*(s32 *)(self + 167) + v22 + 5) = 0;
                        v22 = v22 + 6;
                    } else if ((s16)v13 < 700) {
                        *(s32 *)(v12 + (s16)v13++ * 4) = v21;
                    }
                }
            }
        L20_l:;
            ;
            v20 = v20 + 1;
            v21 = v21 + 581;
        } while (v20 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
    }
    fn_004afbd0(v12, v13, 24);
    v16 = 0;
    if ((s16)v13 > 0) {
        v18 = v1 * 6;
        do {
            if (v18 >= 168) {
                break;
            }
            v19 = 4;
            if (v18 > 24) {
                do {
                    v19 = v19 + 1;
                } while ((s16)v19 < v1);
            }
            v1 = v1 + 1;
            v18 = v18 + 6;
            v17 = v12 + v16 * 4;
            *(s32 *)(v18 + *(s32 *)(self + 167) - 6) = *(s32 *)(v12 + v16++ * 4);
            *(s8 *)(v18 + *(s32 *)(self + 167) - 1) = 0;
            *(s8 *)(v18 + *(s32 *)(self + 167) - 2) = 2;
            *(s32 *)v17 = 0;
        } while (v16 < (s16)v13);
    }
    v14 = 0;
    if ((s16)v13 > 0) {
        v15 = v1 * 6;
        do {
            if (v15 >= 168) {
                break;
            }
            v1 = v1 + 1;
            v15 = v15 + 6;
            *(s32 *)(v15 + *(s32 *)(self + 167) - 6) = *(s32 *)(v12 + v14++ * 4);
            *(s8 *)(v15 + *(s32 *)(self + 167) - 1) = 0;
            *(s8 *)(v15 + *(s32 *)(self + 167) - 2) = 2;
        } while (v14 < (s16)v13);
    }
    fn_009452ca(v12);
    v8 = *(s32 *)g_00ae23b4;
    v6 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v7 = v1 * 6;
        do {
            v11 = *(s32 *)(v8 + 87);
            if (v11 != 0 && *(s32 *)v11 == g_009cf550 && v1 < *(s16 *)(self + 62)) {
                v10 = *(s32 *)(v8 + 91);
                if (v10 != 0) {
                    v9 = *(s32 *)v10;
                    if (v9 != g_009cf550 && v9 != g_009cf54c) {
                        *(s8 *)(v7 + *(s32 *)(self + 167) + 4) = 2;
                        goto L42_l;
                    }
                }
                *(s8 *)(v7 + *(s32 *)(self + 167) + 4) = 1;
            L42_l:;
                ;
                v1 = v1 + 1;
                *(s32 *)(v7 + *(s32 *)(self + 167)) = v8;
                *(s8 *)(v7 + *(s32 *)(self + 167) + 5) = 0;
                v7 = v7 + 6;
                if (v1 != *(s16 *)(self + 62)) {
                } else {
                    break;
                }
            }
            v6 = v6 + 1;
            v8 = v8 + 581;
        } while (v6 < *(s32 *)g_00ae235c);
    }
    v4 = *(s32 *)g_00ae23b4;
    v2 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v3 = v1 * 6;
        do {
            v5 = *(s32 *)(v4 + 87);
            if (v5 != 0 && *(s32 *)v5 == g_009cf54c && v1 < *(s16 *)(self + 62)) {
                v1 = v1 + 1;
                *(s32 *)(v3 + *(s32 *)(self + 167)) = v4;
                *(s8 *)(v3 + *(s32 *)(self + 167) + 4) = 1;
                *(s8 *)(v3 + *(s32 *)(self + 167) + 5) = 0;
                v3 = v3 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v2 = v2 + 1;
            v4 = v4 + 581;
        } while (v2 < *(s32 *)g_00ae235c);
    }
    return v1 == *(s16 *)(self + 62);
}
