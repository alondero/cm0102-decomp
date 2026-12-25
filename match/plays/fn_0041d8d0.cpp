#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00989ae0[];
extern "C" s32 g_009cf244;
extern "C" s32 g_009cf59c;
extern "C" s32 g_009cf5a0;
extern "C" s32 g_009cf5a4;
extern "C" s32 g_009cf5a8;
extern "C" s32 g_009cf7c4;
extern "C" s32 g_009cf7d4;
extern "C" s32 g_009cf7d8;
extern "C" s32 g_009cf7dc;
extern "C" s32 g_009cf7e0;
extern "C" u8 g_00ae235c[];
extern "C" s32 g_00ae23a8;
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
    u32 fn_0041d8d0();
};

u32 T::fn_0041d8d0()
{
    u8 whole_frame[1112];
    s32 self = (s32)this;



    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s16 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    v20 = 0;
    *(s16 *)(self + 62) = 112;
    v26 = fn_00944e46(672);
    *(s32 *)(self + 167) = v26;
    if (v26 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00989ae0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 353);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return -1;
    }
    v22 = *(s32 *)g_00ae23b4;
    for (v21 = 0; v21 < *(s32 *)g_00ae235c; v21 = v21 + 1) {
        v25 = *(s32 *)(v22 + 87);
        if (v25 != 0) {
            v24 = *(s32 *)v25;
            if ((v24 == g_009cf7d4 || v24 == g_009cf7d8 || v24 == g_009cf7dc || v24 == g_009cf7e0) && *(s32 *)(v22 + 83) == g_00ae23a8 + g_009cf244 * 290 && (s16)v20 < 150) {
                *(s32 *)((u32)(*(u8 (*)[600])(whole_frame + 512)) + (s16)v20++ * 4) = v22;
            }
        }
        v22 = v22 + 581;
    }
    fn_004afbd0((u32)(*(u8 (*)[600])(whole_frame + 512)), v20, 44);
    v16 = 44;
    v17 = 0;
    v18 = (u32)(*(u8 (*)[600])(whole_frame + 512));
    do {
        v19 = v18 + 4;
        *(s32 *)(v17 + *(s32 *)(self + 167)) = *(s32 *)v18;
        *(s8 *)(v17 + *(s32 *)(self + 167) + 4) = 3;
        v3 = 0;
        *(s8 *)(v17 + *(s32 *)(self + 167) + 5) = 0;
        v17 = v17 + 6;
        v16 = v16 - 1;
        v18 = v19;
    } while (v16 != 0);
    v13 = *(s32 *)g_00ae23b4;
    v11 = 0;
    v1 = 44;
    if (*(s32 *)g_00ae235c > 0) {
        v12 = 264;
        v1 = 44;
        do {
            v15 = *(s32 *)(v13 + 87);
            if (v15 != 0) {
                v14 = *(s32 *)v15;
                if (v14 == g_009cf7c4 || v14 == g_009cf5a4 || v14 == g_009cf5a8) {
                    v1 = v1 + 1;
                    *(s32 *)(v12 + *(s32 *)(self + 167)) = v13;
                    *(s8 *)(v12 + *(s32 *)(self + 167) + 4) = 2;
                    *(s8 *)(v12 + *(s32 *)(self + 167) + 5) = 0;
                    v12 = v12 + 6;
                    if (v1 == *(s16 *)(self + 62)) {
                        break;
                    }
                }
            }
            v11 = v11 + 1;
            v13 = v13 + 581;
        } while (v11 < *(s32 *)g_00ae235c);
    }
    v9 = *(s32 *)g_00ae23b4;
    v7 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v8 = v1 * 6;
        do {
            v10 = *(s32 *)(v9 + 87);
            if (v10 != 0 && *(s32 *)v10 == g_009cf5a0) {
                v1 = v1 + 1;
                *(s32 *)(v8 + *(s32 *)(self + 167)) = v9;
                *(s8 *)(v8 + *(s32 *)(self + 167) + 4) = 1;
                *(s8 *)(v8 + *(s32 *)(self + 167) + 5) = 0;
                v8 = v8 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v7 = v7 + 1;
            v9 = v9 + 581;
        } while (v7 < *(s32 *)g_00ae235c);
    }
    v5 = *(s32 *)g_00ae23b4;
    v2 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        v4 = v1 * 6;
        while (1) {
            v6 = *(s32 *)(v5 + 87);
            if (v6 != v3 && *(s32 *)v6 == g_009cf59c) {
                v1 = v1 + 1;
                *(s32 *)(v4 + *(s32 *)(self + 167)) = v5;
                *(s8 *)(v4 + *(s32 *)(self + 167) + 4) = v3;
                *(s8 *)(v4 + *(s32 *)(self + 167) + 5) = v3;
                v4 = v4 + 6;
                if (v1 == *(s16 *)(self + 62)) {
                    break;
                }
            }
            v2 = v2 + 1;
            v5 = v5 + 581;
            if (v2 >= *(s32 *)g_00ae235c) {
                break;
            }
            v3 = 0;
        }
    }
    return v1 == *(s16 *)(self + 62);
}
