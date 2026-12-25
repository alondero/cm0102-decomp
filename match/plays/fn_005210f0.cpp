#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_00991944[];
extern "C" u8 g_0099b838[];
extern "C" u8 g_009a7f28[];
extern "C" u8 g_009b55ac[];
extern "C" u8 g_009b58dc[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_00945ce6(s32, s32, s32, s32);
struct T {
    void fn_004ac4e0(s32);
    void fn_005210f0(s8);
    void fn_00523eb0(s32);
    void fn_0068ca40(s32);
};
struct V24_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void call(s32); };

void T::fn_005210f0(s8 a1)
{
    u8 whole_frame[776];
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
    s8 v16;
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
    s8 v39;
    s32 v40;
    s32 v41;
    v41 = *(s32 *)(self + 8);
    v40 = *(s32 *)(self + 4) + 4;
    *&(*(s32 *)(whole_frame + 8)) = -1;
    *&(*(s32 *)(whole_frame + 4)) = v41 != 0;
    fn_00944c9f((u32)(*(u8 (*)[52])(whole_frame + 12)), (u32)g_00991944, v40);
    if (*(s8 *)(*(u8 (*)[52])(whole_frame + 12)) != 0) {
        v37 = (u32)(*(u8 (*)[52])(whole_frame + 12));
        while (1) {
            v39 = *(s8 *)v37;
            if (v39 == 47 || v39 == 46) {
                *(s8 *)v37 = 95;
            }
            v38 = v37 + 1;
            if (*(s8 *)(v37 + 1) == 0) {
                break;
            }
            v37 = v38;
        }
    }
    v36 = self + 83;
    fn_00944c9f(v36, (u32)g_0099b838, (u32)(*(u8 (*)[52])(whole_frame + 12)), *(s32 *)*(s32 *)(self + 4));
    if (a1 == 0) {
        if (*(s32 *)(self + 69) != 0) {
            fn_00944c9f(v36, (u32)g_0099b838, (u32)(*(u8 (*)[52])(whole_frame + 12)), *(s16 *)(self + 64));
        } else {
            return;
        }
    }
    if (*(s32 *)(self + 163) == 0 || *(s32 *)(self + 167) == 0 || *(s32 *)(self + 173) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x147e);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v1 = fn_00945b00(fn_0090bde0((u32)g_00987da0, v36), (u32)g_009a7f28);
    if (v1 == 0) {
        fn_00944c9f((u32)(*(u8 (*)[200])(whole_frame + 576)), (u32)g_009b58dc, v36);
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1488);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_00945ce6(v36, 80, 1, v1);
    fn_00945ce6((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v1);
    if (*&(*(s32 *)(whole_frame + 4)) != 0) {
        ((T *)*(s32 *)(self + 8))->fn_004ac4e0(v1);
    }
    ((V24_0 *)self)->call(v1);
    fn_00945ce6(self + 40, 4, 1, v1);
    fn_00945ce6(self + 82, 1, 1, v1);
    fn_00945ce6(self + 81, 1, 1, v1);
    fn_00945ce6(self + 75, 1, 1, v1);
    fn_00945ce6(self + 76, 4, 1, v1);
    fn_00945ce6(self + 36, 4, 1, v1);
    fn_00945ce6(self + 73, 1, 1, v1);
    fn_00945ce6(self + 74, 1, 1, v1);
    fn_00945ce6(self + 69, 4, 1, v1);
    fn_00945ce6(self + 177, 1, 1, v1);
    fn_00945ce6(self + 60, 2, 1, v1);
    v23 = self + 62;
    fn_00945ce6(v23, 2, 1, v1);
    fn_00945ce6(self + 64, 2, 1, v1);
    fn_00945ce6(self + 171, 1, 1, v1);
    fn_00945ce6(self + 172, 1, 1, v1);
    fn_00945ce6(self + 66, 1, 1, v1);
    fn_00945ce6(self + 58, 2, 1, v1);
    fn_00945ce6(self + 28, 4, 1, v1);
    fn_00945ce6(self + 32, 4, 1, v1);
    v35 = self + 24;
    fn_00945ce6(v35, 4, 1, v1);
    fn_00945ce6(self + 52, 2, 1, v1);
    v34 = *(s32 *)v35;
    if (v34 != 0) {
        fn_00945ce6(v34, 19, *(s16 *)(self + 52), v1);
    }
    v33 = *(s32 *)(self + 4);
    if (v33 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x14c3);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00945ce6((u32)&(*(s32 *)(whole_frame + 8)), 4, 1, v1);
    } else {
        fn_00945ce6(v33, 4, 1, v1);
    }
    fn_00945ce6(*(s32 *)(self + 163), 104, *(s16 *)(self + 60), v1);
    for (v28 = 0; v28 < *(s16 *)v23; v28 = v28 + 1) {
        v30 = *(s32 *)(self + 167);
        v29 = v28 * 6 + v30;
        v32 = *(s32 *)(v28 * 6 + v30);
        if (v32 != 0) {
            *(s32 *)v29 = *(s32 *)v32;
        } else {
            *(s32 *)v29 = -1;
        }
    }
    fn_00945ce6(*(s32 *)(self + 167), 6, *(s16 *)v23, v1);
    for (v24 = 0; v24 < *(s16 *)v23; v24 = v24 + 1) {
        v25 = v24 * 6 + *(s32 *)(self + 167);
        v27 = *(s32 *)v25;
        if (v27 != -1) {
            *(s32 *)v25 = *(s32 *)g_00ae23b4 + v27 * 581;
        } else {
            *(s32 *)v25 = 0;
        }
    }
    for (v21 = 0; v21 < *(s16 *)(self + 60); v21 = v21 + 1) {
        fn_00945ce6(*(s32 *)(*(s32 *)(self + 173) + v21 * 4), *(s16 *)(*(s32 *)(self + 163) + v21 * 104 + 26) * 53, 1, v1);
    }
    fn_00945ce6(self + 44, 4, 1, v1);
    v20 = self + 48;
    fn_00945ce6(v20, 4, 1, v1);
    fn_00945ce6(self + 68, 1, 1, v1);
    v14 = 0;
    if (*(s32 *)v20 >= 0) {
        do {
            fn_00945ce6(*(s32 *)(*(s32 *)(self + 12) + v14 * 4) + 67, 1, 1, v1);
            v15 = *(s32 *)(*(s32 *)(self + 12) + v14 * 4);
            v16 = *(s8 *)(v15 + 67);
            if (v16 == 1) {
                fn_00945ce6(v15 + 62, 2, 1, v1);
                fn_00945ce6(*(s32 *)(*(s32 *)(self + 12) + v14 * 4) + 60, 2, 1, v1);
                v18 = 0;
                v17 = *(s32 *)(*(s32 *)(self + 12) + v14 * 4);
                if (*(s16 *)(v17 + 60) > 0) {
                    do {
                        fn_00945ce6(*(s32 *)(v17 + 163) + v18 * 104 + 26, 2, 1, v1);
                        v17 = *(s32 *)(*(s32 *)(self + 12) + v14 * 4);
                        v18 = v18 + 1;
                    } while (v18 < *(s16 *)(v17 + 60));
                }
                ((T *)*(s32 *)(*(s32 *)(self + 12) + v14 * 4))->fn_00523eb0(v1);
            } else if (v16 == 2) {
                fn_00945ce6(v15 + 62, 2, 1, v1);
                fn_00945ce6(*(s32 *)(*(s32 *)(self + 12) + v14 * 4) + 169, 2, 1, v1);
                ((T *)*(s32 *)(*(s32 *)(self + 12) + v14 * 4))->fn_0068ca40(v1);
            }
            v14 = v14 + 1;
        } while (v14 <= *(s32 *)(self + 48));
    }
    fn_00945ce6(self + 56, 2, 1, v1);
    v2 = self + 54;
    fn_00945ce6(v2, 2, 1, v1);
    for (v9 = 0; v9 < *(s16 *)v2; v9 = v9 + 1) {
        v11 = *(s32 *)(self + 20);
        v10 = v9 * 6 + v11;
        v13 = *(s32 *)(v9 * 6 + v11);
        if (v13 != 0) {
            *(s32 *)v10 = *(s32 *)v13;
        } else {
            *(s32 *)v10 = -1;
        }
    }
    v8 = *(s32 *)(self + 20);
    if (v8 != 0) {
        fn_00945ce6(v8, 6, *(s16 *)(self + 56), v1);
    }
    for (v3 = 0; v3 < *(s16 *)v2; v3 = v3 + 1) {
        v6 = *(s32 *)(self + 20);
        v4 = v6 + v3 * 6;
        v7 = *(s32 *)(v6 + v3 * 6);
        if (v7 != -1) {
            *(s32 *)v4 = *(s32 *)g_00ae23b4 + v7 * 581;
        } else {
            *(s32 *)v4 = 0;
        }
    }
    fn_00945a09(v1);
}
