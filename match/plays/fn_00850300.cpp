#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf488;
extern "C" s32 g_009cf764;
extern "C" s32 g_009cf7b8;
extern "C" u8 g_00a82844[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
s32 fn_00540a50(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_006830b0(s32, s32, s32);
    void fn_006831a0(s32, s32, s32);
    void fn_00850300();
};

void T::fn_00850300()
{
    u8 whole_frame[1320];
    s32 self = (s32)this;




    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    v23 = *(s32 *)g_00ae23b4;
    v21 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    v22 = 0;
    v18 = g_009cf764;
    v8 = 0;
    if (v21 > 0) {
        v2 = 0;
        do {
            v25 = *(s32 *)(v23 + 87);
            if (v25 != 0 && *(s32 *)v25 == v18) {
                v24 = *(s32 *)(v23 + 83);
                if (v24 != 0 && *(s32 *)v24 == g_009cf488) {
                    *(s32 *)((u32)(*(u8 (*)[800])(whole_frame + 520)) + (s16)v2++ * 4) = v23;
                    if ((s16)v2 == 200) {
                        break;
                    }
                }
            }
            v22 = v22 + 1;
            v23 = v23 + 581;
        } while (v22 < v21);
    } else {
        v2 = 0;
    }
    v10 = -1;
    v11 = 255;
    v9 = 0;
    do {
        v15 = g_00adadfc;
        v13 = g_009cf7b8;
        if (v10 != -1) {
            v14 = v10;
            v15 = *(s32 *)(*(s32 *)(v15 + v13 * 4) + 12);
            v13 = v14;
        }
        v12 = *(s32 *)(v15 + v13 * 4);
        v20 = *(s16 *)(v12 + 62);
        if (v20 == 19) {
            v9 = 1;
        }
        v16 = 0;
        if (v20 > 0) {
            do {
                v19 = *(s32 *)(v12 + 177) + v16 * 59;
                if (*(s8 *)(v19 + 55) == 3) {
                    ((T *)self)->fn_006831a0(*(s32 *)v19, v18 * 107 + g_00ae23d0, 1);
                    v8 = v8 + 1;
                    *(s32 *)(*(s32 *)(*(s32 *)(v12 + 177) + v16 * 59) + 96) = 0;
                    v18 = g_009cf764;
                }
                v16 = v16 + 1;
            } while (v16 < *(s16 *)(v12 + 62));
            v10 = v11;
        }
        v10 = v10 + 1;
        v11 = (u8)v10;
    } while (v10 < 3);
    if (v9 != 0) {
        v8 = v8 + 1;
    }
    v7 = v8;
    if ((s16)v2 < (s16)v8) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a82844, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 951);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_004afbd0((u32)(*(u8 (*)[800])(whole_frame + 520)), v2, v8);
    v4 = (u32)(*(u8 (*)[800])(whole_frame + 520));
    for (v3 = 0; v3 < (s16)v2; v3 = v3 + 1, v4 = v4 + 4) {
        if (v7 == 0) {
            break;
        }
        v6 = fn_00540a50(*(s32 *)v4, (u32)&(*(s32 *)(whole_frame + 4)), 1);
        if (v6 != 0 && *&(*(s32 *)(whole_frame + 4)) == 0) {
            v5 = *(s32 *)(v6 + 87);
            if (v5 != 0 && *(s32 *)v5 == g_009cf7b8) {
                goto L31_l;
            }
        }
        ((T *)self)->fn_006830b0(*(s32 *)v4, g_009cf7b8 * 107 + g_00ae23d0, 1);
        v7 = v7 - 1;
    L31_l:;
        ;
    }
}
