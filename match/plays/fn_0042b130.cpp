#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098aa30[];
extern "C" s32 g_009cf968;
extern "C" s32 g_009cf96c;
extern "C" s32 g_009cf970;
extern "C" s32 g_009cf974;
extern "C" s32 g_009cf978;
extern "C" s32 g_009cf97c;
extern "C" s32 g_009cf980;
extern "C" s32 g_009cf984;
extern "C" s32 g_009cf988;
extern "C" s32 g_009cf98c;
extern "C" s32 g_009cf990;
extern "C" s32 g_009cf994;
extern "C" s32 g_009cf998;
extern "C" s32 g_009cf99c;
extern "C" s32 g_009cf9a4;
extern "C" s32 g_009cf9b0;
extern "C" s32 g_009cf9b4;
extern "C" s32 g_009cf9bc;
extern "C" s32 g_009cf9c0;
extern "C" s32 g_009cf9c8;
extern "C" s32 g_009cf9d0;
extern "C" s32 g_009cf9d4;
extern "C" s32 g_009cf9dc;
extern "C" s32 g_009cf9e4;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b67a44;
void fn_004afbd0(s32, s32, s32);
s8 fn_00544820(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_0042b130();
    void fn_004cd030(s32, s32);
    s32 fn_006826d0(s32);
    void fn_0069b790(s32, s32, s32, s32);
    void fn_0069ba50(s32, s32);
};

void T::fn_0042b130()
{
    u8 whole_frame[624];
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
    s8 v10;
    s8 v11;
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
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    v37 = g_00adadfc;
    v47 = g_009cf9dc;
    *(s32 *)(*(u8 (*)[48])(whole_frame + 4)) = *(s32 *)(v37 + g_009cf9e4 * 4);
    v46 = g_009cf9d4;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 4)) + 4) = *(s32 *)(v37 + v47 * 4);
    v45 = g_009cf9d0;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 4)) + 8) = *(s32 *)(v37 + v46 * 4);
    v9 = 0;
    v44 = g_009cf998;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 4)) + 12) = *(s32 *)(v37 + v45 * 4);
    v43 = g_009cf9bc;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 4)) + 16) = *(s32 *)(v37 + v44 * 4);
    v42 = g_009cf9c0;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 4)) + 20) = *(s32 *)(v37 + v43 * 4);
    v41 = g_009cf9b0;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 4)) + 24) = *(s32 *)(v37 + v42 * 4);
    v40 = g_009cf9b4;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 4)) + 28) = *(s32 *)(v37 + v41 * 4);
    v39 = g_009cf994;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 4)) + 32) = *(s32 *)(v37 + v40 * 4);
    v38 = g_009cf9a4;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 4)) + 36) = *(s32 *)(v37 + v39 * 4);
    v36 = g_009cf9c8;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 4)) + 40) = *(s32 *)(v37 + v38 * 4);
    v35 = g_009cf99c;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 4)) + 44) = *(s32 *)(v37 + v36 * 4);
    v24 = g_00ae23d0;
    *(s32 *)(*(u8 (*)[47])(whole_frame + 52)) = v35 * 107 + v24;
    v34 = g_009cf988;
    *(s32 *)((*(u8 (*)[47])(whole_frame + 52)) + 4) = g_009cf97c * 107 + v24;
    v33 = g_009cf98c;
    *(s32 *)((*(u8 (*)[47])(whole_frame + 52)) + 8) = v34 * 107 + v24;
    v32 = g_009cf96c;
    *(s32 *)((*(u8 (*)[47])(whole_frame + 52)) + 12) = v33 * 107 + v24;
    v31 = g_009cf974;
    *(s32 *)((*(u8 (*)[47])(whole_frame + 52)) + 16) = v32 * 107 + v24;
    v30 = g_009cf968;
    *(s32 *)((*(u8 (*)[47])(whole_frame + 52)) + 20) = v31 * 107 + v24;
    v29 = g_009cf970;
    *(s32 *)((*(u8 (*)[47])(whole_frame + 52)) + 24) = v30 * 107 + v24;
    v28 = g_009cf984;
    *(s32 *)((*(u8 (*)[47])(whole_frame + 52)) + 28) = v29 * 107 + v24;
    v27 = g_009cf978;
    *(s32 *)((*(u8 (*)[47])(whole_frame + 52)) + 32) = v28 * 107 + v24;
    v26 = g_009cf980;
    *(s32 *)((*(u8 (*)[47])(whole_frame + 52)) + 36) = v27 * 107 + v24;
    v25 = g_009cf990;
    *(s32 *)((*(u8 (*)[47])(whole_frame + 52)) + 40) = v26 * 107 + v24;
    v21 = 0;
    *(s32 *)((*(u8 (*)[47])(whole_frame + 52)) + 44) = v25 * 107 + v24;
    v22 = (u32)(*(u8 (*)[48])(whole_frame + 4));
    do {
        v21 = v21 + 1;
        v23 = v22 + 4;
        *(s8 *)((u32)&(*(s8 *)(whole_frame + 99)) + v21) = *(s8 *)(*(s32 *)v22 + 193);
        v22 = v23;
    } while (v21 < 12);
    v1 = fn_00944e46(800);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098aa30, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 976);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v17 = *(s32 *)g_00ae23b4;
    for (v16 = 0; v16 < *(s32 *)g_00ae235c; v16 = v16 + 1, v17 = v17 + 581) {
        if ((s16)v9 >= 200) {
            break;
        }
        v19 = *(s32 *)(v17 + 96);
        if (v19 != 0) {
            v18 = 0;
            v20 = (u32)(*(u8 (*)[47])(whole_frame + 52));
            while (v18 < 12) {
                if (*(s32 *)v20 == v19) {
                    *(s32 *)(v1 + (s16)v9++ * 4) = v17;
                    break;
                }
                v18 = v18 + 1;
                v20 = v20 + 4;
            }
        }
    }
    fn_004afbd0(v1, v9, 25);
    v8 = (s16)v9;
    if (v8 > 0) {
        v13 = v1;
        do {
            v14 = *(s32 *)v13;
            v11 = 0;
            v15 = *(s32 *)(v14 + 96);
            while (v11 < 12) {
                if (v15 == *(s32 *)((u32)(*(u8 (*)[47])(whole_frame + 52)) + v11 * 4)) {
                    break;
                }
                v11 = v11 + 1;
            }
            v10 = *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 100)) + v11);
            if (v10 > 0) {
                *(s32 *)(v14 + 96) = *(s32 *)(*(s32 *)((u32)(*(u8 (*)[48])(whole_frame + 4)) + v11 * 4) + 4);
                v12 = *(s32 *)v13;
                if (*(s32 *)(v12 + 87) != 0 && *(s32 *)(v12 + 207) == 0) {
                    ((T *)g_00b67a44)->fn_0069ba50(v12, 0);
                }
                *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 100)) + v11) = v10 - 1;
            }
            v13 = v13 + 4;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    v2 = 0;
    do {
        v3 = *(s32 *)((u32)(*(u8 (*)[48])(whole_frame + 4)) + v2);
        v5 = *(s16 *)(v3 + 62);
        v4 = v5 - *(s8 *)(v3 + 193);
        if (v4 < v5) {
            v7 = *(s32 *)((u32)(*(u8 (*)[47])(whole_frame + 52)) + v2);
            do {
                *(s32 *)(*(s32 *)((T *)v3)->fn_006826d0(v4) + 96) = v7;
                if (fn_00544820(*(s32 *)((T *)v3)->fn_006826d0(v4)) == 0 && fn_00600a50(*(s32 *)((T *)v3)->fn_006826d0(v4), 1, 1, 0, 0) != 0) {
                    ((T *)g_00b67a44)->fn_0069b790(*(s32 *)((T *)v3)->fn_006826d0(v4), 1, 7, 0);
                }
                v6 = *(s32 *)(v3 + 4);
                ((T *)*(s32 *)g_00ae1050)->fn_004cd030(*(s32 *)((T *)v3)->fn_006826d0(v4), v6);
                v4 = v4 + 1;
            } while (v4 < *(s16 *)(v3 + 62));
        }
        v2 = v2 + 4;
    } while (v2 < 48);
    fn_009452ca(v1);
}
