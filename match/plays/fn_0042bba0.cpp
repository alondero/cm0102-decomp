#include "match.h"

extern "C" s32 g_009cf994;
extern "C" s32 g_009cf998;
extern "C" s32 g_009cf9a4;
extern "C" s32 g_009cf9b0;
extern "C" s32 g_009cf9b4;
extern "C" s32 g_009cf9b8;
extern "C" s32 g_009cf9bc;
extern "C" s32 g_009cf9c0;
extern "C" s32 g_009cf9c8;
extern "C" s32 g_009cf9d0;
extern "C" s32 g_009cf9d4;
extern "C" s32 g_009cf9dc;
extern "C" s32 g_009cf9e4;
extern "C" s32 g_00adadfc;
struct T {
    void fn_00427320();
    s32 fn_004a4850(s32);
};
struct V10_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s8 call(s32, s32); };

#pragma optimize("p", on)
void fn_0042bba0()
{
    u8 whole_frame[144];



    s32 v1;
    double v2;
    double v3;
    s32 v4;
    s32 v5;
    double v6;
    double v7;
    s32 v8;
    s32 v9;
    double v10;
    double v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s16 v21;
    s16 v22;
    s32 v23;
    s8 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    v26 = g_00adadfc;
    v24 = 0;
    v36 = g_009cf9dc;
    *(s32 *)(*(u8 (*)[48])(whole_frame + 48)) = *(s32 *)(v26 + g_009cf9e4 * 4);
    v35 = g_009cf9d4;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 48)) + 4) = *(s32 *)(v26 + v36 * 4);
    v34 = g_009cf9d0;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 48)) + 8) = *(s32 *)(v26 + v35 * 4);
    v33 = g_009cf998;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 48)) + 12) = *(s32 *)(v26 + v34 * 4);
    v32 = g_009cf9bc;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 48)) + 16) = *(s32 *)(v26 + v33 * 4);
    v31 = g_009cf9c0;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 48)) + 20) = *(s32 *)(v26 + v32 * 4);
    v30 = g_009cf9b0;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 48)) + 24) = *(s32 *)(v26 + v31 * 4);
    v29 = g_009cf9b4;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 48)) + 28) = *(s32 *)(v26 + v30 * 4);
    v28 = g_009cf994;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 48)) + 32) = *(s32 *)(v26 + v29 * 4);
    v27 = g_009cf9a4;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 48)) + 36) = *(s32 *)(v26 + v28 * 4);
    v25 = g_009cf9c8;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 48)) + 40) = *(s32 *)(v26 + v27 * 4);
    *(s32 *)((*(u8 (*)[48])(whole_frame + 48)) + 44) = *(s32 *)(v26 + v25 * 4);
    while (v24 < 12) {
        if (((V10_0 *)*(s32 *)((u32)(*(u8 (*)[48])(whole_frame + 48)) + v24 * 4))->call(1, 0) == 0) {
            return;
        }
        v24 = v24 + 1;
    }
    if (*(s32 *)(*(s32 *)(g_00adadfc + g_009cf9b8 * 4) + 69) == 0) {
        v14 = 0;
        v12 = 12;
        do {
            v13 = *(s32 *)((u32)(*(u8 (*)[48])(whole_frame + 48)) + v14);
            v21 = 100;
            for (v15 = 0; v15 < *(s16 *)(v13 + 62); v15 = v15 + 1) {
                v23 = ((T *)*(s32 *)(v13 + 8))->fn_004a4850(*(s32 *)(*(s32 *)(v13 + 177) + v15 * 59));
                if (v23 != 0) {
                    v22 = *(u8 *)(v23 + 115);
                    if (v22 < v21) {
                        v18 = *(s32 *)(v13 + 177);
                        v20 = *(s16 *)(v18 + v15 * 59 + 25);
                        v16 = v18 + v15 * 59;
                        *(s32 *)((u32)(*(u8 (*)[48])(whole_frame + 0)) + v14) = *(s32 *)v16;
                        *(float *)((u32)(*(u8 (*)[48])(whole_frame + 96)) + v14) = (double)v20 / (double)*(s8 *)(v16 + 17);
                        v21 = v22;
                    }
                }
            }
            v14 = v14 + 4;
            v12 = v12 - 1;
        } while (v12 != 0);
        v11 = *(float *)((*(u8 (*)[48])(whole_frame + 96)) + 36);
        v1 = *(s32 *)(g_00adadfc + g_009cf9b8 * 4);
        v10 = *(float *)((*(u8 (*)[48])(whole_frame + 96)) + 40);
        *(s32 *)(*(s32 *)(v1 + 20) + 18) = *(s32 *)((*(u8 (*)[48])(whole_frame + 0)) + 4);
        *(s32 *)(*(s32 *)(v1 + 20) + 24) = *(s32 *)(*(u8 (*)[48])(whole_frame + 0));
        *(s32 *)(*(s32 *)(v1 + 20) + 30) = *(s32 *)((*(u8 (*)[48])(whole_frame + 0)) + 8);
        *(s32 *)(*(s32 *)(v1 + 20) + 36) = *(s32 *)((*(u8 (*)[48])(whole_frame + 0)) + 44);
        *(s32 *)(*(s32 *)(v1 + 20) + 42) = *(s32 *)((*(u8 (*)[48])(whole_frame + 0)) + 12);
        if (v11 > v10) {
            v9 = *(s32 *)(v1 + 20);
            if (*(float *)((*(u8 (*)[48])(whole_frame + 96)) + 36) > *(float *)((*(u8 (*)[48])(whole_frame + 96)) + 16)) {
                v8 = *(s32 *)((*(u8 (*)[48])(whole_frame + 0)) + 36);
                goto L17_l;
            }
        } else {
            v9 = *(s32 *)(v1 + 20);
            if (*(float *)((*(u8 (*)[48])(whole_frame + 96)) + 40) > *(float *)((*(u8 (*)[48])(whole_frame + 96)) + 16)) {
                v8 = *(s32 *)((*(u8 (*)[48])(whole_frame + 0)) + 40);
                goto L17_l;
            }
        }
        v9 = *(s32 *)(v1 + 20);
        v8 = *(s32 *)((*(u8 (*)[48])(whole_frame + 0)) + 16);
    L17_l:;
        ;
        v7 = *(float *)((*(u8 (*)[48])(whole_frame + 96)) + 32);
        v6 = *(float *)((*(u8 (*)[48])(whole_frame + 96)) + 28);
        *(s32 *)v9 = v8;
        v5 = *(s32 *)(v1 + 20);
        if (v7 > v6) {
            v4 = *(s32 *)((*(u8 (*)[48])(whole_frame + 0)) + 32);
        } else {
            v4 = *(s32 *)((*(u8 (*)[48])(whole_frame + 0)) + 28);
        }
        v3 = *(float *)((*(u8 (*)[48])(whole_frame + 96)) + 24);
        v2 = *(float *)((*(u8 (*)[48])(whole_frame + 96)) + 20);
        *(s32 *)(v5 + 6) = v4;
        if (v3 > v2) {
            *(s32 *)(*(s32 *)(v1 + 20) + 48) = *(s32 *)((*(u8 (*)[48])(whole_frame + 0)) + 24);
            *(s32 *)(*(s32 *)(v1 + 20) + 12) = *(s32 *)((*(u8 (*)[48])(whole_frame + 0)) + 20);
        } else {
            *(s32 *)(*(s32 *)(v1 + 20) + 48) = *(s32 *)((*(u8 (*)[48])(whole_frame + 0)) + 20);
            *(s32 *)(*(s32 *)(v1 + 20) + 12) = *(s32 *)((*(u8 (*)[48])(whole_frame + 0)) + 24);
        }
        ((T *)*(s32 *)(g_00adadfc + g_009cf9b8 * 4))->fn_00427320();
    }
}
