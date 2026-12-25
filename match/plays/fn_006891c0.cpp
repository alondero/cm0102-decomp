#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_00991944[];
extern "C" u8 g_0099b838[];
extern "C" u8 g_009a7f28[];
extern "C" u8 g_009f15f4[];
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
    void fn_00523eb0(s32);
    void fn_006891c0(s8);
    void fn_0068ca40(s32);
};
struct V24_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void call(s32); };

void T::fn_006891c0(s8 a1)
{
    u8 whole_frame[584];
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
    s8 v15;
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
    s16 v32;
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
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s8 v54;
    s32 v55;
    s32 v56;
    v56 = *(s32 *)(self + 8);
    v55 = *(s32 *)(self + 4) + 4;
    *&(*(s32 *)(whole_frame + 16)) = -1;
    *&(*(s32 *)(whole_frame + 8)) = v56 != 0;
    *&(*(s32 *)(whole_frame + 0)) = 0;
    *&(*(s32 *)(whole_frame + 4)) = 0;
    fn_00944c9f((u32)(*(u8 (*)[52])(whole_frame + 20)), (u32)g_00991944, v55);
    if (*(s8 *)(*(u8 (*)[52])(whole_frame + 20)) != 0) {
        v52 = (u32)(*(u8 (*)[52])(whole_frame + 20));
        while (1) {
            v54 = *(s8 *)v52;
            if (v54 == 47 || v54 == 46) {
                *(s8 *)v52 = 95;
            }
            v53 = v52 + 1;
            if (*(s8 *)(v52 + 1) == 0) {
                break;
            }
            v52 = v53;
        }
    }
    v51 = self + 83;
    fn_00944c9f(v51, (u32)g_0099b838, (u32)(*(u8 (*)[52])(whole_frame + 20)), *(s32 *)*(s32 *)(self + 4));
    if (a1 == 0) {
        if (*(s32 *)(self + 69) != 0) {
            fn_00944c9f(v51, (u32)g_0099b838, (u32)(*(u8 (*)[52])(whole_frame + 20)), *(s16 *)(self + 64));
        } else {
            return;
        }
    }
    v1 = fn_00945b00(fn_0090bde0((u32)g_00987da0, v51), (u32)g_009a7f28);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x13e7);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_00945ce6(v51, 80, 1, v1);
    fn_00945ce6((u32)&(*(s32 *)(whole_frame + 8)), 4, 1, v1);
    if (*&(*(s32 *)(whole_frame + 8)) != 0) {
        ((T *)*(s32 *)(self + 8))->fn_004ac4e0(v1);
    }
    ((V24_0 *)self)->call(v1);
    fn_00945ce6(self + 226, 2, 1, v1);
    fn_00945ce6(self + 228, 2, 1, v1);
    fn_00945ce6(self + 225, 1, 1, v1);
    fn_00945ce6(self + 40, 4, 1, v1);
    fn_00945ce6(self + 221, 4, 1, v1);
    fn_00945ce6(self + 209, 8, 1, v1);
    fn_00945ce6(self + 167, 2, 1, v1);
    fn_00945ce6(self + 82, 1, 1, v1);
    fn_00945ce6(self + 81, 1, 1, v1);
    fn_00945ce6(self + 75, 1, 1, v1);
    fn_00945ce6(self + 76, 4, 1, v1);
    fn_00945ce6(self + 36, 4, 1, v1);
    fn_00945ce6(self + 73, 1, 1, v1);
    fn_00945ce6(self + 74, 1, 1, v1);
    fn_00945ce6(self + 182, 2, 1, v1);
    fn_00945ce6(self + 184, 2, 1, v1);
    fn_00945ce6(self + 69, 4, 1, v1);
    fn_00945ce6(self + 181, 1, 1, v1);
    fn_00945ce6(self + 60, 2, 1, v1);
    v20 = self + 62;
    fn_00945ce6(v20, 2, 1, v1);
    fn_00945ce6(self + 64, 2, 1, v1);
    fn_00945ce6(self + 67, 1, 1, v1);
    fn_00945ce6(self + 66, 1, 1, v1);
    fn_00945ce6(self + 58, 2, 1, v1);
    v50 = *(s32 *)(self + 4);
    if (v50 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x141e);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00945ce6((u32)&(*(s32 *)(whole_frame + 16)), 4, 1, v1);
    } else {
        fn_00945ce6(v50, 4, 1, v1);
    }
    v49 = self + 169;
    fn_00945ce6(v49, 2, 1, v1);
    fn_00945ce6(self + 194, 1, 1, v1);
    fn_00945ce6(self + 195, 1, 1, v1);
    fn_00945ce6(self + 196, 1, 1, v1);
    fn_00945ce6(self + 197, 4, 1, v1);
    fn_00945ce6(self + 190, 4, 1, v1);
    fn_00945ce6(self + 217, 2, 1, v1);
    fn_00945ce6(self + 219, 2, 1, v1);
    fn_00945ce6(self + 171, 2, 1, v1);
    fn_00945ce6(self + 28, 4, 1, v1);
    fn_00945ce6(self + 32, 4, 1, v1);
    fn_00945ce6(self + 230, 4, 1, v1);
    fn_00945ce6(*(s32 *)(self + 186), 65, *(s16 *)v49, v1);
    v48 = self + 24;
    fn_00945ce6(v48, 4, 1, v1);
    fn_00945ce6(self + 52, 2, 1, v1);
    v47 = *(s32 *)v48;
    if (v47 != 0) {
        fn_00945ce6(v47, 19, *(s16 *)(self + 52), v1);
    }
    if (*(s16 *)v20 > 0) {
        v36 = 0;
        do {
            v45 = *(s32 *)(self + 177);
            v44 = v45 + v36 * 59;
            v46 = *(s32 *)(v45 + v36 * 59);
            if (v46 != 0) {
                *(s32 *)v44 = *(s32 *)v46;
            } else {
                *(s32 *)v44 = -1;
            }
            if (*(s32 *)(*(s32 *)(self + 177) + 5) != 0) {
                v43 = *(s16 *)v20 - 1;
                v37 = 0;
                *&(*(s32 *)(whole_frame + 0)) = 1;
                if (v43 > 0) {
                    do {
                        v40 = *(s32 *)(*(s32 *)(self + 177) + v36 * 59 + 5);
                        v38 = v40 + v37 * 14;
                        v42 = *(s32 *)(v40 + v37 * 14);
                        if (v42 != 0) {
                            *(s32 *)v38 = *(s32 *)v42;
                        } else {
                            *(s32 *)v38 = -1;
                        }
                        v37 = v37 + 1;
                    } while (v37 < *(s16 *)v20 - 1);
                }
            }
            v36 = v36 + 1;
        } while (v36 < *(s16 *)v20);
        fn_00945ce6(*(s32 *)(self + 177), 59, *(s16 *)v20, v1);
        fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v1);
        if (*&(*(s32 *)(whole_frame + 0)) != 0) {
            v33 = *(s16 *)v20;
            v34 = 0;
            if (v33 > 0) {
                do {
                    fn_00945ce6(*(s32 *)(*(s32 *)(self + 177) + v34 * 59 + 5), 14, v33 - 1, v1);
                    v33 = *(s16 *)v20;
                    v34 = v34 + 1;
                } while (v34 < v33);
            }
        }
        if (*(s32 *)(*(s32 *)(self + 177) + 9) != 0) {
            *&(*(s32 *)(whole_frame + 4)) = 1;
            fn_00945ce6((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v1);
            if (*(s16 *)(self + 167) == -1) {
                v32 = *(s16 *)v20;
                if (v32 > 0) {
                    *(s16 *)(self + 167) = (v32 - 1) * *(s16 *)(self + 60);
                }
            }
            for (v30 = 0; v30 < *(s16 *)v20; v30 = v30 + 1) {
                fn_00945ce6(*(s32 *)(*(s32 *)(self + 177) + v30 * 59 + 9), *(s16 *)(self + 167), 1, v1);
            }
        } else {
            fn_00945ce6((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v1);
        }
        for (v21 = 0; v21 < *(s16 *)v20; v21 = v21 + 1) {
            v28 = *(s32 *)(self + 177) + v21 * 59;
            v29 = *(s32 *)v28;
            if (v29 != -1) {
                *(s32 *)v28 = *(s32 *)g_00ae23b4 + v29 * 581;
            } else {
                *(s32 *)v28 = 0;
            }
            if (*(s32 *)(*(s32 *)(self + 177) + 5) != 0 && *(s16 *)v20 - 1 > 0) {
                v22 = 0;
                do {
                    v25 = *(s32 *)(*(s32 *)(self + 177) + v21 * 59 + 5);
                    v23 = v25 + v22 * 14;
                    v27 = *(s32 *)(v25 + v22 * 14);
                    if (v27 != -1) {
                        *(s32 *)v23 = *(s32 *)g_00ae23b4 + v27 * 581;
                    } else {
                        *(s32 *)v23 = 0;
                    }
                    v22 = v22 + 1;
                } while (v22 < *(s16 *)v20 - 1);
            }
        }
    }
    fn_00945ce6(self + 44, 4, 1, v1);
    v19 = self + 48;
    fn_00945ce6(v19, 4, 1, v1);
    fn_00945ce6(self + 68, 1, 1, v1);
    v13 = 0;
    if (*(s32 *)v19 >= 0) {
        do {
            fn_00945ce6(*(s32 *)(*(s32 *)(self + 12) + v13 * 4) + 67, 1, 1, v1);
            v14 = *(s32 *)(*(s32 *)(self + 12) + v13 * 4);
            v15 = *(s8 *)(v14 + 67);
            if (v15 == 1) {
                fn_00945ce6(v14 + 62, 2, 1, v1);
                fn_00945ce6(*(s32 *)(*(s32 *)(self + 12) + v13 * 4) + 60, 2, 1, v1);
                v17 = 0;
                v16 = *(s32 *)(*(s32 *)(self + 12) + v13 * 4);
                if (*(s16 *)(v16 + 60) > 0) {
                    do {
                        fn_00945ce6(*(s32 *)(v16 + 163) + v17 * 104 + 26, 2, 1, v1);
                        v16 = *(s32 *)(*(s32 *)(self + 12) + v13 * 4);
                        v17 = v17 + 1;
                    } while (v17 < *(s16 *)(v16 + 60));
                }
                ((T *)*(s32 *)(*(s32 *)(self + 12) + v13 * 4))->fn_00523eb0(v1);
            } else if (v15 == 2) {
                fn_00945ce6(v14 + 62, 2, 1, v1);
                fn_00945ce6(*(s32 *)(*(s32 *)(self + 12) + v13 * 4) + 169, 2, 1, v1);
                ((T *)*(s32 *)(*(s32 *)(self + 12) + v13 * 4))->fn_0068ca40(v1);
            }
            v13 = v13 + 1;
        } while (v13 <= *(s32 *)(self + 48));
    }
    fn_00945ce6(self + 56, 2, 1, v1);
    v2 = self + 54;
    fn_00945ce6(v2, 2, 1, v1);
    for (v9 = 0; v9 < *(s16 *)v2; v9 = v9 + 1) {
        v10 = *(s32 *)(self + 20) + v9 * 6;
        v12 = *(s32 *)v10;
        if (v12 != 0) {
            *(s32 *)v10 = *(s32 *)v12;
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
