#include "match.h"
#include "classes.h"
void before() {}
struct Held0t19 { Date date; u8 rest[0x11]; Held0t19() {} ~Held0t19() {} };
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct fn_00645800_005a53c0 { u8 body[0x19]; fn_00645800_005a53c0(); ~fn_00645800_005a53c0() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_009cd0a0[];
extern "C" u8 g_009cd0f4[];
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    s32 fn_005c88f0(s32, s32);
    s32 fn_005c8a00(s32);
    void fn_0068d040();
    void fn_0068d0d0(s32, s32);
    s32 fn_00765e30(s32);
    s32 fn_00766800(s32);
};

inline void *operator new(unsigned int, void *place) { return place; }

s32 T::fn_005c8a00(s32 a1)
{
    u8 whole_frame[968];
    u8 record_28[784];
    s32 self = (s32)this;
    u8 frame__344[8];
    u8 frame__0[12];




    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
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
    s8 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    *(s32 *)&frame__0 = self;
    Held4 o_frame_338;
    Held0t19 o_frame_c;
    {
    fn_00645800_005a53c0 o_local_377[10];
    v1 = fn_00945b00(fn_0090bde0((u32)g_00987da0, (u32)g_009cd0f4), (u32)g_0098f928);
    if (v1 != 0) {
        fn_00945bfe(self + 167, 8, 1, v1);
        fn_00945bfe(self + 175, 2, 1, v1);
        fn_00945bfe(self + 0x34dc, 4, 1, v1);
        v53 = self + 0x34e0;
        fn_00945bfe(v53, 4, 1, v1);
        v56 = self + 0x34e4;
        fn_00945bfe(v56, 4, 1, v1);
        v55 = *(s32 *)v56;
        if (v55 > 0) {
            v54 = fn_00944e46(v55 * 20);
            *(s32 *)(self + 0x34d8) = v54;
            if (v54 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x121a);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                goto L121_l;
            }
            fn_00945bfe(v54, 20, *(s32 *)v53, v1);
        }
        v44 = self + 177;
        fn_00945bfe(v44, 105, 127, v1);
        v46 = 0;
        *(s32 *)(*(u8 (*)[8])(whole_frame + 16)) = 127;
        do {
            v52 = *(s32 *)v44;
            if (v52 != -1) {
                *(s32 *)v44 = *(s32 *)g_00ae23b4 + v52 * 581;
            } else {
                *(s32 *)v44 = 0;
            }
            if (*(s32 *)v44 != 0) {
                v50 = v44 + 21;
                v49 = 4;
                do {
                    v51 = *(s32 *)v50;
                    if (v51 != -1) {
                        self = *(s32 *)&frame__0;
                        *(s32 *)v50 = *(s32 *)g_00ae23b4 + v51 * 581;
                    } else {
                        *(s32 *)v50 = 0;
                    }
                    v50 = v50 + 4;
                    v49 = v49 - 1;
                } while (v49 != 0);
                if (*(s32 *)(v44 + 101) != 0) {
                    v47 = *(s8 *)(v44 + 12);
                    if (v47 == 2) {
                        v48 = fn_00944cf1(246);
                        *(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) = v48;
                        if (v48 != 0) {
                            v43 = ((T *)v48)->fn_00766800(*(s16 *)(self + 175) * 107 + v46 * 107 + g_00ae23d0);
                            goto L24_l;
                        }
                    } else if (v47 == 1) {
                        v45 = fn_00944cf1(188);
                        *(s32 *)((*(u8 (*)[8])(whole_frame + 16)) + 4) = v45;
                        if (v45 != 0) {
                            v43 = ((T *)v45)->fn_00765e30(*(s16 *)(self + 175) * 107 + v46 * 107 + g_00ae23d0);
                            goto L24_l;
                        }
                    } else {
                        goto L25_l;
                    }
                    v43 = 0;
                L24_l:;
                    ;
                    *(s32 *)(v44 + 101) = v43;
                }
            }
        L25_l:;
            ;
            v46 = v46 + 1;
            v44 = v44 + 105;
            v42 = *(s32 *)(*(u8 (*)[8])(whole_frame + 16)) -= 1;
        } while (v42 != 0);
        if (fn_00945bfe((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v1) != 1) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1257);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            v41 = *(s32 *)(self + 0x34c8);
            v7 = 0;
            if (v41 != 0) {
                ((T *)v41)->fn_0068d040();
                fn_00944c94(v41);
                *(s32 *)(self + 0x34c8) = 0;
            }
            if (*&(*(s32 *)(whole_frame + 4)) != 0) {
                v39 = (u32)new fn_0068d020();
                *(s32 *)(self + 0x34c8) = v39;
                for (v34 = 0; v34 < *&(*(s32 *)(whole_frame + 4)); v34 = v34 + 1) {
                    fn_00945bfe((u32)(u8 *)&o_frame_c, 25, 1, v1);
                    v38 = *(s32 *)((u8 *)&o_frame_c + 12);
                    v36 = *(s32 *)g_00ae23b4;
                    if (v38 != -1) {
                        *(s32 *)((u8 *)&o_frame_c + 12) = v38 * 581 + v36;
                    } else {
                        *(s32 *)((u8 *)&o_frame_c + 12) = 0;
                    }
                    v37 = *(s32 *)((u8 *)&o_frame_c + 16);
                    if (v37 != -1) {
                        *(s32 *)((u8 *)&o_frame_c + 16) = v37 * 581 + v36;
                    } else {
                        *(s32 *)((u8 *)&o_frame_c + 16) = 0;
                    }
                    v35 = *(s32 *)((u8 *)&o_frame_c + 20);
                    if (v35 != -1) {
                        *(s32 *)((u8 *)&o_frame_c + 20) = v36 + v35 * 581;
                    } else {
                        *(s32 *)((u8 *)&o_frame_c + 20) = 0;
                    }
                    ((T *)*(s32 *)(self + 0x34c8))->fn_0068d0d0((u32)(u8 *)&o_frame_c, 25);
                }
            }
            if (fn_00945bfe((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v1) != 1) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x1287);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                goto L1_l;
            }
            v33 = *(s32 *)(self + 0x34d0);
            if (v33 != 0) {
                ((T *)v33)->fn_0068d040();
                fn_00944c94(v33);
                *(s32 *)(self + 0x34d0) = 0;
            }
            if (*&(*(s32 *)(whole_frame + 4)) != 0) {
                v31 = (u32)new fn_0068d020();
                *(s32 *)(self + 0x34d0) = v31;
                for (v28 = 0; v28 < *&(*(s32 *)(whole_frame + 4)); v28 = v28 + 1) {
                    fn_00945bfe((u32)&(*(s8 *)(whole_frame + 15)), 1, 1, v1);
                    switch (self) {
                    case -177:
                        v30 = 0;
                        break;
                    default:
                        v30 = *(s32 *)(*&(*(s8 *)(whole_frame + 15)) * 105 + self + 177) != 0 ? *&(*(s8 *)(whole_frame + 15)) * 105 + self + 177 : 0;
                        break;
                    }
                    v29 = *(s32 *)(self + 0x34d0);
                    *(s32 *)((u8 *)&frame__344 + 4) = v30;
                    ((T *)v29)->fn_0068d0d0((u32)((u8 *)&frame__344 + 4), 4);
                }
            }
            if (fn_00945bfe((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v1) != 1) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name_5, (s32)file_type_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x12ad);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else {
                v27 = *(s32 *)(self + 0x34d4);
                if (v27 != 0) {
                    ((T *)v27)->fn_0068d040();
                    fn_00944c94(v27);
                    *(s32 *)(self + 0x34d4) = 0;
                }
                if (*&(*(s32 *)(whole_frame + 4)) != 0) {
                    {
                    Date &o_frame_28 = *new (record_28) Date;
                    v25 = (u32)new fn_0068d020();
                    *(s32 *)(self + 0x34d4) = v25;
                    for (v20 = 0; v20 < *&(*(s32 *)(whole_frame + 4)); v20 = v20 + 1) {
                        fn_00945bfe((u32)(u8 *)&o_frame_28, 8, 1, v1);
                        fn_00945bfe((u32)(*(u8 (*)[8])(whole_frame + 16)), 4, 1, v1);
                        v24 = *(s32 *)(*(u8 (*)[8])(whole_frame + 16));
                        if (v24 != -1) {
                            v23 = *(s32 *)g_00ae23b4 + v24 * 581;
                        } else {
                            v23 = 0;
                        }
                        *(s32 *)(*(u8 (*)[8])(whole_frame + 16)) = v23;
                        v22 = ((T *)self)->fn_005c88f0((u32)(u8 *)&o_frame_28, v23);
                        v21 = *(s32 *)(self + 0x34d4);
                        *(s32 *)&frame__344 = v22;
                        ((T *)v21)->fn_0068d0d0((u32)(u8 *)&frame__344, 4);
                    }
                    }
                    v7 = 0;
                }
                if (fn_00945bfe((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v1) != 1) {
                    {
                        u8 file_name_7[256];
                        u8 file_type_8[256];
                        fn_00944cff((u32)g_009cd0a0, v7, v7, (s32)file_name_7, (s32)file_type_8);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 0x12db);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v7);
                        *(s32 *)g_00b67a34 = v7;
                    }
                    goto L121_l;
                }
                v19 = *(s32 *)(self + 0x34cc);
                if (v19 != v7) {
                    ((T *)v19)->fn_0068d040();
                    fn_00944c94(v19);
                    *(s32 *)(self + 0x34cc) = v7;
                }
                if (*&(*(s32 *)(whole_frame + 4)) != v7) {
                    v17 = (u32)new fn_0068d020();
                    *(s32 *)(self + 0x34cc) = v17;
                    v8 = 0;
                    if (*&(*(s32 *)(whole_frame + 4)) > v7) {
                        while (1) {
                            fn_00945bfe((u32)(u8 *)&(*(u8 (*)[776])(record_28 + 8)), 263, 1, v1);
                            v16 = *(s32 *)&(*(u8 (*)[776])(record_28 + 8));
                            v12 = *(s32 *)g_00ae23b4;
                            if (v16 != -1) {
                                *(s32 *)&(*(u8 (*)[776])(record_28 + 8)) = v16 * 581 + v12;
                            } else {
                                *(s32 *)&(*(u8 (*)[776])(record_28 + 8)) = v7;
                            }
                            v15 = *(s32 *)((u8 *)&(*(u8 (*)[776])(record_28 + 8)) + 4);
                            if (v15 != -1) {
                                *(s32 *)((u8 *)&(*(u8 (*)[776])(record_28 + 8)) + 4) = g_00ae23a8 + v15 * 290;
                            } else {
                                *(s32 *)((u8 *)&(*(u8 (*)[776])(record_28 + 8)) + 4) = v7;
                            }
                            for (v9 = 0; v9 < *(s8 *)((u8 *)&(*(u8 (*)[776])(record_28 + 8)) + 8); v9 = v9 + 1) {
                                v10 = (u32)(u8 *)&o_local_377 + v9 * 25;
                                v14 = *(s32 *)(v10 + 12);
                                if (v14 != -1) {
                                    *(s32 *)(v10 + 12) = v14 * 581 + v12;
                                } else {
                                    *(s32 *)(v10 + 12) = 0;
                                }
                                v13 = *(s32 *)(v10 + 16);
                                if (v13 != -1) {
                                    *(s32 *)(v10 + 16) = v13 * 581 + v12;
                                } else {
                                    *(s32 *)(v10 + 16) = 0;
                                }
                                v11 = *(s32 *)(v10 + 20);
                                if (v11 != -1) {
                                    *(s32 *)(v10 + 20) = v11 * 581 + v12;
                                } else {
                                    *(s32 *)(v10 + 20) = 0;
                                }
                            }
                            ((T *)*(s32 *)(self + 0x34cc))->fn_0068d0d0((u32)(u8 *)&(*(u8 (*)[776])(record_28 + 8)), 263);
                            v8 = v8 + 1;
                            if (v8 >= *&(*(s32 *)(whole_frame + 4))) {
                                break;
                            }
                            v7 = 0;
                        }
                        v7 = 0;
                    }
                }
                if (fn_00945bfe(self + 0x34f4, 2, 1, v1) != 1) {
                    {
                        u8 file_name_9[256];
                        u8 file_type_10[256];
                        fn_00944cff((u32)g_009cd0a0, v7, v7, (s32)file_name_9, (s32)file_type_10);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 0x131b);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v7);
                        *(s32 *)g_00b67a34 = v7;
                    }
                    fn_00945a09(v1);
                    v2 = 0;
                    return v2;
                }
                for (v3 = 0; v3 < *(s32 *)g_00ae2350; v3 = v3 + 1) {
                    v5 = (u32)new fn_0068d020();
                    *(s32 *)(*(s32 *)(self + 0x34f6) + v3 * 4) = v5;
                    if (fn_00945bfe((u32)&(*(s16 *)(whole_frame + 30)), 2, 1, v1) != 1) {
                        {
                            u8 file_name_11[256];
                            u8 file_type_12[256];
                            fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name_11, (s32)file_type_12);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 0x1329);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        fn_00945a09(v1);
                        v2 = 0;
                        return v2;
                    }
                    for (v4 = 0; v4 < *&(*(s16 *)(whole_frame + 30)); v4 = v4 + 1) {
                        if (fn_00945bfe((u32)((u8 *)&frame__0 + 8), 4, 1, v1) != 1) {
                            {
                                u8 file_name_13[256];
                                u8 file_type_14[256];
                                fn_00944cff((u32)g_009cd0a0, 0, 0, (s32)file_name_13, (s32)file_type_14);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 0x1334);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            fn_00945a09(v1);
                            goto L121_l;
                        }
                        ((T *)*(s32 *)(*(s32 *)(self + 0x34f6) + v3 * 4))->fn_0068d0d0((u32)((u8 *)&frame__0 + 8), 4);
                    }
                }
                fn_00945a09(v1);
                v2 = 1;
                return v2;
            }
        }
        v2 = 0;
        return v2;
    L121_l:;
        ;
        v2 = 0;
        return v2;
    }
L1_l:;
    ;
    }
    v2 = 0;
    return v2;
}
