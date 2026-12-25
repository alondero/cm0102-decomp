#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf45c;
extern "C" s32 g_009cf5dc;
extern "C" s32 g_009cf5e0;
extern "C" s32 g_009cf5e4;
extern "C" s32 g_009cf5e8;
extern "C" s32 g_009cf764;
extern "C" u8 g_00a7adac[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afb40(s32, s32);
void fn_004afbd0(s32, s32, s32);
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s8 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_007edaf0();
};

u32 T::fn_007edaf0()
{
    u8 whole_frame[632];
    s32 self = (s32)this;



    s32 v1;
    s8 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s8 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s8 v15;
    s16 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s16 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s8 v29;
    s16 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    v29 = 0;
    *(s16 *)(self + 62) = 50;
    v33 = fn_00944e46(300);
    *(s32 *)(self + 167) = v33;
    if (v33 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7adac, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 339);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v31 = *(s32 *)g_00ae23b4;
    for (v30 = 0; v30 < *(s32 *)g_00ae235c; v30 = v30 + 1, v31 = v31 + 581) {
        if (v29 >= 30) {
            break;
        }
        if (*(s32 *)(v31 + 83) != 0 && fn_0053b900(v31) == 0 && *(s32 *)*(s32 *)(v31 + 83) == g_009cf45c) {
            v32 = *(s32 *)(v31 + 87);
            if (v32 != 0 && *(s32 *)v32 == g_009cf764) {
                *(s32 *)((u32)(*(u8 (*)[120])(whole_frame + 0)) + v29++ * 4) = v31;
            }
        }
    }
    fn_004afbd0((u32)(*(u8 (*)[120])(whole_frame + 0)), v29, 8);
    v24 = *(s32 *)g_00ae235c;
    v26 = *(s32 *)g_00ae23b4;
    v25 = 0;
    if (v24 > 0) {
        v2 = 8;
        do {
            if (v2 >= 30) {
                break;
            }
            v28 = *(s32 *)(v26 + 87);
            if (v28 != 0) {
                v27 = *(s32 *)v28;
                if ((v27 == g_009cf5e8 || v27 == g_009cf5e4) && *(s16 *)(self + 62) > 0) {
                    *(s32 *)((u32)(*(u8 (*)[120])(whole_frame + 0)) + v2++ * 4) = v26;
                }
            }
            v25 = v25 + 1;
            v26 = v26 + 581;
        } while (v25 < v24);
    } else {
        v2 = 8;
    }
    fn_004afb40((u32)(*(u8 (*)[120])(whole_frame + 0)), v2);
    v1 = 0;
    if (v2 > 0) {
        v1 = v2;
        v21 = 0;
        v20 = v1;
        v22 = (u32)(*(u8 (*)[120])(whole_frame + 0));
        do {
            v23 = v22 + 4;
            *(s32 *)(v21 + *(s32 *)(self + 167)) = *(s32 *)v22;
            *(s8 *)(v21 + *(s32 *)(self + 167) + 4) = 0;
            *(s8 *)(v21 + *(s32 *)(self + 167) + 5) = 0;
            v21 = v21 + 6;
            v20 = v20 - 1;
            v22 = v23;
        } while (v20 != 0);
    }
    v11 = v1;
    v18 = *(s32 *)g_00ae23b4;
    v16 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v17 = v1 * 6;
        do {
            v19 = *(s32 *)(v18 + 87);
            if (v19 != 0 && *(s32 *)v19 == g_009cf5e0 && v1 < *(s16 *)(self + 62)) {
                v1 = v1 + 1;
                *(s32 *)(v17 + *(s32 *)(self + 167)) = v18;
                *(s8 *)(v17 + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(v17 + *(s32 *)(self + 167) + 5) = 0;
                v17 = v17 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v16 = v16 + 1;
            v18 = v18 + 581;
        } while (v16 < *(s32 *)g_00ae235c);
        v11 = v1;
    }
    v12 = v1;
    v7 = 20;
    while (1) {
        v10 = v11 - fn_0090cfc0(10) - 1;
        v15 = fn_0090cfc0(10);
        v13 = *(s32 *)(self + 167);
        v9 = v10 * 6 + v13;
        v8 = *(s32 *)v9;
        v14 = (s8)(v1 - v15 - 1) * 6;
        v7 = v7 - 1;
        *(s32 *)v9 = *(s32 *)(v14 + v13);
        *(s32 *)(v14 + *(s32 *)(self + 167)) = v8;
        if (v7 == 0) {
            break;
        }
        v11 = v12;
    }
    v5 = *(s32 *)g_00ae23b4;
    v3 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v4 = v1 * 6;
        do {
            v6 = *(s32 *)(v5 + 87);
            if (v6 != 0 && *(s32 *)v6 == g_009cf5dc && v1 < *(s16 *)(self + 62)) {
                v1 = v1 + 1;
                *(s32 *)(v4 + *(s32 *)(self + 167)) = v5;
                *(s8 *)(v4 + *(s32 *)(self + 167) + 4) = 0;
                *(s8 *)(v4 + *(s32 *)(self + 167) + 5) = 0;
                v4 = v4 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v3 = v3 + 1;
            v5 = v5 + 581;
        } while (v3 < *(s32 *)g_00ae235c);
    }
    return v1 == *(s16 *)(self + 62);
}
