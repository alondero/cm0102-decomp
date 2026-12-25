#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cd414[];
extern "C" s32 g_009cf314;
extern "C" s32 g_009cf564;
extern "C" s32 g_009cf764;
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
    void fn_005db980();
    void fn_006830b0(s32, s32, s32);
    void fn_006831a0(s32, s32, s32);
};

void T::fn_005db980()
{
    u8 whole_frame[1320];
    s32 self = (s32)this;




    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s8 v8;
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
    s32 v22;
    s32 v23;
    s32 v24;
    v19 = *(s32 *)g_00ae23b4;
    v16 = g_009cf764;
    v7 = 0;
    v18 = 0;
    if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 > 0) {
        v3 = 0;
        do {
            v24 = *(s32 *)(v19 + 83);
            if (v24 != 0 && *(s32 *)v24 == g_009cf314) {
                v23 = *(s32 *)(v19 + 87);
                if (v23 == 0 || *(s32 *)v23 == v16) {
                    v22 = fn_00540a50(v19, (u32)&(*(s32 *)(whole_frame + 4)), 1);
                    v16 = g_009cf764;
                    if (v22 != 0 && *&(*(s32 *)(whole_frame + 4)) == 0) {
                        v21 = *(s32 *)(v22 + 87);
                        if (v21 != 0) {
                            v20 = *(s32 *)v21;
                            if (v20 == g_009cf564 || v20 == v16) {
                                goto L11_l;
                            }
                        } else {
                            goto L11_l;
                        }
                    }
                    *(s32 *)((u32)(*(u8 (*)[800])(whole_frame + 520)) + (s16)v3++ * 4) = v19;
                    if ((s16)v3 == 200) {
                        break;
                    }
                }
            }
        L11_l:;
            ;
            v18 = v18 + 1;
            v19 = v19 + 581;
        } while (v18 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
    } else {
        v3 = 0;
    }
    v8 = -1;
    v9 = 255;
    v2 = v3;
    do {
        v13 = g_00adadfc;
        v11 = g_009cf564;
        if (v8 != -1) {
            v12 = v8;
            v13 = *(s32 *)(*(s32 *)(v13 + v11 * 4) + 12);
            v11 = v12;
        }
        v10 = *(s32 *)(v13 + v11 * 4);
        v14 = 0;
        if (*(s16 *)(v10 + 62) > 0) {
            do {
                v17 = *(s32 *)(v10 + 177) + v14 * 59;
                if (*(s8 *)(v17 + 55) == 3) {
                    ((T *)self)->fn_006831a0(*(s32 *)v17, v16 * 107 + g_00ae23d0, 1);
                    v7 = v7 + 1;
                    *(s32 *)(*(s32 *)(*(s32 *)(v10 + 177) + v14 * 59) + 96) = 0;
                    v16 = g_009cf764;
                    v8 = v9;
                }
                v14 = v14 + 1;
            } while (v14 < *(s16 *)(v10 + 62));
            v2 = v3;
        }
        v8 = v8 + 1;
        v9 = (u8)v8;
    } while (v8 < 1);
    if (*(s16 *)(*(s32 *)(g_00adadfc + g_009cf564 * 4) + 62) == 19) {
        v7 = v7 - 1;
    }
    v6 = v7;
    if ((s16)v2 < (s16)v7) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd414, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 984);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_004afbd0((u32)(*(u8 (*)[800])(whole_frame + 520)), v2, v7);
    v5 = (u32)(*(u8 (*)[800])(whole_frame + 520));
    for (v4 = 0; v4 < (s16)v2; v4 = v4 + 1, v5 = v5 + 4) {
        if (v6 == 0) {
            break;
        }
        ((T *)self)->fn_006830b0(*(s32 *)v5, g_009cf564 * 107 + g_00ae23d0, 1);
        v6 = v6 - 1;
    }
}
