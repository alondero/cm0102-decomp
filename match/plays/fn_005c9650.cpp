#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_009a7f28[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_009cd0f4[];
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae23a8;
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
extern "C" s32 fn_00945ce6(s32, s32, s32, s32);
extern "C" void fn_00946a22(s32, s32, s32);
extern "C" s32 fn_00946aae(s32);
struct T {
    void fn_005c9650(s32);
    s32 fn_0068d1b0();
};
struct V1c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void call(s32); };

void T::fn_005c9650(s32 a1)
{
    u8 whole_frame[528];
    s32 self = (s32)this;




    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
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
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    *&(*(s32 *)(whole_frame + 0)) = 0;
    v1 = fn_00945b00(fn_0090bde0((u32)g_00987da0, (u32)g_009cd0f4), (u32)g_009a7f28);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x135b);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    fn_00945ce6(self + 167, 8, 1, v1);
    fn_00945ce6(self + 175, 2, 1, v1);
    fn_00945ce6(self + 0x34dc, 4, 1, v1);
    v58 = self + 0x34e0;
    fn_00945ce6(v58, 4, 1, v1);
    fn_00945ce6(self + 0x34e4, 4, 1, v1);
    v57 = *(s32 *)v58;
    if (v57 != 0) {
        v59 = *(s32 *)(self + 0x34d8);
        if (v59 != 0) {
            fn_00945ce6(v59, 20, v57, v1);
        }
    }
    v46 = self + 177;
    v51 = 127;
    v52 = v46;
    do {
        v56 = *(s32 *)v52;
        if (v56 != 0) {
            v53 = 4;
            *(s32 *)v52 = *(s32 *)v56;
            v54 = v52 + 21;
            do {
                v55 = *(s32 *)v54;
                if (v55 != 0) {
                    *(s32 *)v54 = *(s32 *)v55;
                } else {
                    *(s32 *)v54 = -1;
                }
                v54 = v54 + 4;
                v53 = v53 - 1;
            } while (v53 != 0);
        } else {
            *(s32 *)v52 = -1;
        }
        v52 = v52 + 105;
        v51 = v51 - 1;
    } while (v51 != 0);
    fn_00945ce6(v46, 105, 127, v1);
    v44 = 127;
    v2 = 0;
    do {
        v50 = *(s32 *)v46;
        if (v50 != -1) {
            *(s32 *)v46 = *(s32 *)g_00ae23b4 + v50 * 581;
        } else {
            *(s32 *)v46 = v2;
        }
        if (*(s32 *)v46 != v2) {
            v48 = v46 + 21;
            v47 = 4;
            do {
                v49 = *(s32 *)v48;
                if (v49 != -1) {
                    v2 = 0;
                    *(s32 *)v48 = *(s32 *)g_00ae23b4 + v49 * 581;
                } else {
                    *(s32 *)v48 = v2;
                }
                v48 = v48 + 4;
                v47 = v47 - 1;
            } while (v47 != 0);
            v45 = *(s32 *)(v46 + 101);
            if (v45 != v2) {
                ((V1c_0 *)v45)->call(1);
            }
        }
        v46 = v46 + 105;
        v44 = v44 - 1;
    } while (v44 != 0);
    v34 = fn_00946aae(v1);
    *&(*(s32 *)(whole_frame + 0)) = v2;
    if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v1) != 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cd0a0, v2, v2, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x13b6);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
            *(s32 *)g_00b67a34 = v2;
        }
        fn_00945a09(v1);
        return;
    }
    v43 = *(s32 *)(self + 0x34c8);
    if (v43 != v2) {
        *(s32 *)(v43 + 10) = *(s32 *)(v43 + 2);
        v35 = ((T *)*(s32 *)(self + 0x34c8))->fn_0068d1b0();
        if (v35 != v2) {
            do {
                *&(*(s32 *)(whole_frame + 0)) += 1;
                v42 = *(s32 *)(v35 + 12);
                if (v42 != v2) {
                    v39 = -1;
                    *(s32 *)(v35 + 12) = *(s32 *)v42;
                } else {
                    v39 = -1;
                    *(s32 *)(v35 + 12) = -1;
                }
                v41 = *(s32 *)(v35 + 16);
                if (v41 != v2) {
                    *(s32 *)(v35 + 16) = *(s32 *)v41;
                } else {
                    *(s32 *)(v35 + 16) = v39;
                }
                v40 = *(s32 *)(v35 + 20);
                if (v40 != v2) {
                    *(s32 *)(v35 + 20) = *(s32 *)v40;
                } else {
                    *(s32 *)(v35 + 20) = v39;
                }
                fn_00945ce6(v35, 25, 1, v1);
                v38 = *(s32 *)(v35 + 12);
                if (v38 != -1) {
                    *(s32 *)(v35 + 12) = *(s32 *)g_00ae23b4 + v38 * 581;
                } else {
                    *(s32 *)(v35 + 12) = v2;
                }
                v37 = *(s32 *)(v35 + 16);
                if (v37 != -1) {
                    *(s32 *)(v35 + 16) = *(s32 *)g_00ae23b4 + v37 * 581;
                } else {
                    *(s32 *)(v35 + 16) = v2;
                }
                v36 = *(s32 *)(v35 + 20);
                if (v36 != -1) {
                    *(s32 *)(v35 + 20) = *(s32 *)g_00ae23b4 + v36 * 581;
                } else {
                    *(s32 *)(v35 + 20) = v2;
                }
                v35 = ((T *)*(s32 *)(self + 0x34c8))->fn_0068d1b0();
            } while (v35 != v2);
        }
        fn_00946a22(v1, v34, v2);
        if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v1) != 1) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_009cd0a0, v2, v2, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x13ee);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                *(s32 *)g_00b67a34 = v2;
            }
            fn_00945a09(v1);
            return;
        }
    }
    fn_00946a22(v1, v2, 2);
    v30 = fn_00946aae(v1);
    *&(*(s32 *)(whole_frame + 0)) = v2;
    if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v1) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_009cd0a0, v2, v2, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x1401);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
            *(s32 *)g_00b67a34 = v2;
        }
        fn_00945a09(v1);
        return;
    }
    v33 = *(s32 *)(self + 0x34d0);
    if (v33 != v2) {
        *(s32 *)(v33 + 10) = *(s32 *)(v33 + 2);
        v31 = ((T *)*(s32 *)(self + 0x34d0))->fn_0068d1b0();
        if (v31 != v2) {
            do {
                v32 = *(s32 *)v31 + 100;
                *&(*(s32 *)(whole_frame + 0)) += 1;
                fn_00945ce6(v32, 1, 1, v1);
                v31 = ((T *)*(s32 *)(self + 0x34d0))->fn_0068d1b0();
            } while (v31 != v2);
        }
        fn_00946a22(v1, v30, v2);
        if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v1) != 1) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_009cd0a0, v2, v2, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 0x141c);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                *(s32 *)g_00b67a34 = v2;
            }
            fn_00945a09(v1);
            return;
        }
    }
    fn_00946a22(v1, v2, 2);
    v23 = fn_00946aae(v1);
    *&(*(s32 *)(whole_frame + 0)) = v2;
    if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v1) != 1) {
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            fn_00944cff((u32)g_009cd0a0, v2, v2, (s32)file_name_9, (s32)file_type_10);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 0x142f);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
            *(s32 *)g_00b67a34 = v2;
        }
        fn_00945a09(v1);
        return;
    }
    v29 = *(s32 *)(self + 0x34d4);
    if (v29 != v2) {
        *(s32 *)(v29 + 10) = *(s32 *)(v29 + 2);
        v24 = ((T *)*(s32 *)(self + 0x34d4))->fn_0068d1b0();
        if (v24 != v2) {
            do {
                v26 = *(s32 *)v24;
                *&(*(s32 *)(whole_frame + 0)) += 1;
                v28 = *(s32 *)(v26 + 12);
                v25 = v26 + 12;
                if (v28 != v2) {
                    *(s32 *)v25 = *(s32 *)v28;
                } else {
                    *(s32 *)v25 = -1;
                }
                fn_00945ce6(v26, 8, 1, v1);
                fn_00945ce6(v25, 4, 1, v1);
                v27 = *(s32 *)v25;
                if (v27 != -1) {
                    *(s32 *)v25 = *(s32 *)g_00ae23b4 + v27 * 581;
                } else {
                    *(s32 *)v25 = v2;
                }
                v24 = ((T *)*(s32 *)(self + 0x34d4))->fn_0068d1b0();
            } while (v24 != v2);
        }
        fn_00946a22(v1, v23, v2);
        if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v1) != 1) {
            {
                u8 file_name_11[256];
                u8 file_type_12[256];
                fn_00944cff((u32)g_009cd0a0, v2, v2, (s32)file_name_11, (s32)file_type_12);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 0x1457);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                *(s32 *)g_00b67a34 = v2;
            }
            fn_00945a09(v1);
            return;
        }
    }
    fn_00946a22(v1, v2, 2);
    v5 = fn_00946aae(v1);
    *&(*(s32 *)(whole_frame + 0)) = v2;
    if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v1) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            fn_00944cff((u32)g_009cd0a0, v2, v2, (s32)file_name_13, (s32)file_type_14);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 0x146a);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
            *(s32 *)g_00b67a34 = v2;
        }
        fn_00945a09(v1);
        return;
    }
    v22 = *(s32 *)(self + 0x34cc);
    if (v22 != v2) {
        *(s32 *)(v22 + 10) = *(s32 *)(v22 + 2);
        v6 = ((T *)*(s32 *)(self + 0x34cc))->fn_0068d1b0();
        if (v6 != v2) {
            v10 = -1;
            do {
                *&(*(s32 *)(whole_frame + 0)) += 1;
                v21 = *(s32 *)v6;
                if (v21 != v2) {
                    *(s32 *)v6 = *(s32 *)v21;
                } else {
                    *(s32 *)v6 = v10;
                }
                v20 = *(s32 *)(v6 + 4);
                if (v20 != v2) {
                    *(s32 *)(v6 + 4) = *(s32 *)v20;
                } else {
                    *(s32 *)(v6 + 4) = v10;
                }
                for (v15 = 0; v15 < *(s8 *)(v6 + 8); v15 = v15 + 1) {
                    v16 = v15 * 25 + v6 + 9;
                    v19 = *(s32 *)(v16 + 12);
                    if (v19 != v2) {
                        *(s32 *)(v16 + 12) = *(s32 *)v19;
                    } else {
                        *(s32 *)(v16 + 12) = v10;
                    }
                    v18 = *(s32 *)(v16 + 16);
                    if (v18 != v2) {
                        *(s32 *)(v16 + 16) = *(s32 *)v18;
                    } else {
                        *(s32 *)(v16 + 16) = v10;
                    }
                    v17 = *(s32 *)(v16 + 20);
                    if (v17 != v2) {
                        *(s32 *)(v16 + 20) = *(s32 *)v17;
                    } else {
                        *(s32 *)(v16 + 20) = v10;
                    }
                }
                fn_00945ce6(v6, 263, 1, v1);
                v14 = *(s32 *)v6;
                if (v14 != v10) {
                    *(s32 *)v6 = *(s32 *)g_00ae23b4 + v14 * 581;
                } else {
                    *(s32 *)v6 = v2;
                }
                v13 = *(s32 *)(v6 + 4);
                if (v13 != v10) {
                    *(s32 *)(v6 + 4) = g_00ae23a8 + v13 * 290;
                } else {
                    *(s32 *)(v6 + 4) = v2;
                }
                for (v7 = 0; v7 < *(s8 *)(v6 + 8); v7 = v7 + 1) {
                    v8 = v7 * 25 + v6 + 9;
                    v12 = *(s32 *)(v8 + 12);
                    if (v12 != v10) {
                        v10 = -1;
                        *(s32 *)(v8 + 12) = *(s32 *)g_00ae23b4 + v12 * 581;
                        v2 = 0;
                    } else {
                        *(s32 *)(v8 + 12) = v2;
                    }
                    v11 = *(s32 *)(v8 + 16);
                    if (v11 != v10) {
                        v10 = -1;
                        *(s32 *)(v8 + 16) = *(s32 *)g_00ae23b4 + v11 * 581;
                        v2 = 0;
                    } else {
                        *(s32 *)(v8 + 16) = v2;
                    }
                    v9 = *(s32 *)(v8 + 20);
                    if (v9 != v10) {
                        v10 = -1;
                        *(s32 *)(v8 + 20) = *(s32 *)g_00ae23b4 + v9 * 581;
                        v2 = 0;
                    } else {
                        *(s32 *)(v8 + 20) = v2;
                    }
                }
                v6 = ((T *)*(s32 *)(self + 0x34cc))->fn_0068d1b0();
            } while (v6 != v2);
        }
        fn_00946a22(v1, v5, v2);
        if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v1) != 1) {
            {
                u8 file_name_15[256];
                u8 file_type_16[256];
                fn_00944cff((u32)g_009cd0a0, v2, v2, (s32)file_name_15, (s32)file_type_16);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 0x14c6);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                *(s32 *)g_00b67a34 = v2;
            }
            fn_00945a09(v1);
            return;
        }
    }
    fn_00946a22(v1, v2, 2);
    if (fn_00945ce6(self + 0x34f4, 2, 1, v1) != 1) {
        {
            u8 file_name_17[256];
            u8 file_type_18[256];
            fn_00944cff((u32)g_009cd0a0, v2, v2, (s32)file_name_17, (s32)file_type_18);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 0x14d2);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
            *(s32 *)g_00b67a34 = v2;
        }
        fn_00945a09(v1);
        return;
    }
    v3 = 0;
    if (*(s32 *)g_00ae2350 > v2) {
        do {
            *&(*(s32 *)(whole_frame + 12)) = (u16)*(s16 *)*(s32 *)(*(s32 *)(self + 0x34f6) + v3 * 4);
            if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 12)), 2, 1, v1) != 1) {
                {
                    u8 file_name_19[256];
                    u8 file_type_20[256];
                    fn_00944cff((u32)g_009cd0a0, v2, v2, (s32)file_name_19, (s32)file_type_20);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 0x14de);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                    *(s32 *)g_00b67a34 = v2;
                }
                fn_00945a09(v1);
                return;
            }
            *(s32 *)(*(s32 *)(*(s32 *)(self + 0x34f6) + v3 * 4) + 10) = *(s32 *)(*(s32 *)(*(s32 *)(self + 0x34f6) + v3 * 4) + 2);
            v4 = ((T *)*(s32 *)(*(s32 *)(self + 0x34f6) + v3 * 4))->fn_0068d1b0();
            if (v4 != v2) {
                do {
                    if (fn_00945ce6(v4, 4, 1, v1) != 1) {
                        {
                            u8 file_name_21[256];
                            u8 file_type_22[256];
                            fn_00944cff((u32)g_009cd0a0, v2, v2, (s32)file_name_21, (s32)file_type_22);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 0x14ea);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
                            *(s32 *)g_00b67a34 = v2;
                        }
                        fn_00945a09(v1);
                        return;
                    }
                    v4 = ((T *)*(s32 *)(*(s32 *)(self + 0x34f6) + v3 * 4))->fn_0068d1b0();
                } while (v4 != v2);
            }
            v3 = v3 + 1;
        } while (v3 < *(s32 *)g_00ae2350);
    }
    fn_00945a09(v1);
}
