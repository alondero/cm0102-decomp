#include "match.h"
#include "never_set.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf79c[];
extern "C" s32 g_009cf7a4;
extern "C" u8 g_009f15f4[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7ef4;
void fn_005e8290(s32, s32, s32);
s32 fn_0068a030(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void fn_005a53c0();
struct T {
    Date fn_00417c10(s32);
    void fn_005aa680(s32, s32);
    u32 fn_006835c0();
    void fn_006844b0(s32, s32);
    void fn_00685640(s32);
    void fn_00686a70(s32);
    void fn_0085c260(s32, s32, s32);
};
struct V7c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void call(s32); };

u32 T::fn_006835c0()
{
    u8 whole_frame[656];
    s32 self = (s32)this;
    s32 local_100018;
    s32 local_100010;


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
    s16 v13;
    s8 v14;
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
    s16 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s16 v53;
    s8 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s8 v70;
    s16 v71;
    s8 v72;
    s16 v73;
    s16 v74;
    s32 v75;
    s32 v76;
    s16 v77;
    s32 v78;
    s32 v79;
    s32 v80;
    s32 v81;
    s32 v82;
    s32 v83;
    v17 = -1;
    v7 = *(s16 *)(self + 62) % 2 + *(s16 *)(self + 62);
    v45 = 0;
    *&(*(s8 *)(whole_frame + 7)) = 0;
    Date o_frame_8;
    NEVER_SET(*(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 40), 0x40);
    v83 = v7 * 4 + 4;
    *(s32 *)(self + 221) = 0;
    v6 = fn_00944cf1(v83);
    if (v6 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1020);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
    } else {
        v80 = 1;
        if (v7 >= 1) {
            v82 = v6 + 4;
            do {
                v81 = fn_00944cf1(v7 * 4);
                if (v81 == 0) {
                    {
                        u8 file_name_1[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1029);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    fn_00944c94(v6);
                    v1 = 0;
                    return v1;
                }
                *(s32 *)v82 = v81;
                v80 = v80 + 1;
                v82 = v82 + 4;
            } while (v80 <= v7);
            v45 = 0;
        }
        ((T *)self)->fn_006844b0(v6, v7);
        v79 = *(s32 *)(self + 4);
        if (v79 != v45) {
            v78 = *(s32 *)v79;
            if (v78 == *(s32 *)g_009cf79c || v78 == g_009cf7a4) {
                goto L11_l;
            }
        }
        ((T *)self)->fn_00686a70(v7);
    L11_l:;
        ;
        v76 = *(s32 *)(self + 4);
        v77 = *(s16 *)(self + 58);
        v75 = *(s32 *)v76;
        *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 20) = v76;
        v74 = *(s16 *)(self + 64);
        *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 50) = v77;
        v73 = *(s16 *)(self + 171);
        *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 77) & 0xfbff;
        *(s32 *)(*(u8 (*)[80])(whole_frame + 28)) = v75;
        v72 = *(s8 *)(self + 196);
        *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 44) = v74;
        v71 = *(s16 *)(self + 219);
        *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 56) = v73;
        *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 58) = v72;
        v70 = *(s8 *)(self + 68);
        *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 54) = v71;
        *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 48) = v45;
        *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 67) = -1;
        *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 68) = -1;
        *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 69) = -1;
        *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 70) = -1;
        *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 71) = -1;
        *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 72) = -1;
        *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 73) = -1;
        *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 74) = -1;
        *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 75) = -1;
        *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 76) = -1;
        *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 8) = -1;
        *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 66) = v70;
        *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 61) = 0;
        *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 62) = 0;
        *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 59) = -1;
        ((V7c_0 *)self)->call((u32)(*(u8 (*)[80])(whole_frame + 28)));
        ((T *)(u32)(u8 *)&o_frame_8)->fn_00417c10((u32)&(Date(*(s16 *)(*(s32 *)(self + 186) + *(s16 *)(self + 169) * 65 - 65), (s16)(*(s16 *)(*(s32 *)(self + 186) + *(s16 *)(self + 169) * 65 - 63) + *(s16 *)(self + 64)))));
        v69 = *(s32 *)(self + 234);
        *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 38) = *(s16 *)&o_frame_8;
        *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 36) = *(s16 *)((u8 *)&o_frame_8 + 2);
        if (v69 != v45 && *(s16 *)(self + 64) == *(u16 *)(v69 + 2)) {
            if (*(s16 *)(self + 169) > (s16)v45) {
                v52 = v45;
                v68 = v45;
                while (1) {
                    v49 = *(s16 *)(self + 62);
                    v50 = 0;
                    v48 = v49 / 2;
                    if (v48 > v68) {
                        do {
                            v67 = *(s32 *)(self + 234);
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 52) = v45;
                            v66 = v48 * v45 * 16 + v50 * 16 + v67;
                            v58 = 0;
                            v62 = -1;
                            v57 = -1;
                            v62 = -1;
                            v57 = -1;
                            if (v49 > 0) {
                                v65 = *(s32 *)(v66 + 8);
                                *&local_100010 = *(s32 *)(v66 + 12);
                                v64 = *(s32 *)(self + 177);
                                *&local_100018 = v65;
                                do {
                                    v63 = *(s32 *)*(s32 *)v64;
                                    if (*&local_100018 == v63) {
                                        v62 = v58;
                                    }
                                    if (*&local_100010 == v63) {
                                        v57 = v58;
                                    }
                                    v58 = v58 + 1;
                                    v64 = v64 + 59;
                                } while (v58 < v49);
                            }
                            v59 = *(s32 *)(self + 177);
                            v61 = v62 * 59 + v59;
                            v56 = v59 + v57 * 59;
                            v60 = *(s32 *)v61;
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 28) = v60;
                            v55 = *(s32 *)v56;
                            *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 32) = v55;
                            *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 64) = *(s8 *)(v61 + 56) == 0;
                            *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 65) = *(s8 *)(v56 + 56) == 0;
                            if (v60 != 0) {
                                *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 12) = *(s32 *)v60;
                            } else {
                                *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 12) = -1;
                            }
                            if (v55 != 0) {
                                *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 16) = *(s32 *)v55;
                            } else {
                                *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 16) = -1;
                            }
                            ((T *)g_00dd7ef4)->fn_0085c260(*(s32 *)(v52 + *(s32 *)(self + 186) + 61), (u32)(*(u8 (*)[80])(whole_frame + 28)), *(s32 *)(self + 36));
                            v51 = *(s32 *)(self + 186) + v52;
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 40) = *(s16 *)(v51 + 2) + *(s16 *)(self + 64);
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 42) = *(s16 *)v51;
                            v54 = *(s8 *)(v51 + 4);
                            v53 = *(s16 *)(self + 169);
                            *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 77) & 0xfcff;
                            *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 63) = v54;
                            if (*(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 52) != v53 - 1 && *(s8 *)(v51 + 11) != 4) {
                                *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 77) & 0xf7ff;
                            } else {
                                *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 78) = *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 78) | 8;
                            }
                            ((T *)g_00ae2a58)->fn_005aa680((u32)(*(u8 (*)[80])(whole_frame + 28)), 1);
                            v49 = *(s16 *)(self + 62);
                            v50 = v50 + 1;
                            v48 = v49 / 2;
                        } while (v50 < v48);
                    }
                    v45 = v45 + 1;
                    v52 = v52 + 65;
                    if (v45 >= *(s16 *)(self + 169)) {
                        break;
                    }
                    v68 = 0;
                }
                v45 = 0;
            }
            v47 = *(s32 *)(self + 234);
            if (v47 != v45) {
                v46 = v47 - 4;
                fn_009462bb(v47, 16, *(s32 *)(v47 - 4), (u32)fn_005a53c0);
                fn_00944c94(v46);
            }
            *(s32 *)(self + 234) = v45;
        } else {
            v9 = v7 - 1;
            v10 = 1;
            if (*(s16 *)(self + 60) * v9 >= 1) {
                do {
                    v17 = fn_0068a030(v17, (u32)&(*(s8 *)(whole_frame + 7)), *(s32 *)*(s32 *)(self + 4), *(s16 *)(self + 62), *(s16 *)(self + 60), *(s16 *)(self + 169), *(s16 *)(self + 217));
                    v22 = v10 % v9;
                    if (v22 == 0) {
                        v22 = v9;
                    }
                    v44 = *(s16 *)(self + 62);
                    *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 52) = v17;
                    if (v44 >= 1) {
                        v11 = 0;
                        v23 = v6 + 4;
                        do {
                            v21 = *(s32 *)(*(s32 *)v23 + v22 * 4);
                            if (v21 != 0) {
                                if ((v10 - 1) / (v7 - 1) % 2 == 0) {
                                    if (v21 > 0) {
                                        if ((*(s16 *)(self + 64) + *(s8 *)(self + 68)) % 2 != 0) {
                                            goto L56_l;
                                        }
                                    } else {
                                        if ((*(s16 *)(self + 64) + *(s8 *)(self + 68)) % 2 != 0) {
                                            v30 = -v21 - 1;
                                            v41 = *(s32 *)(v6 + v30 * 4 + 4);
                                            v20 = v11;
                                            goto L61_l;
                                        }
                                        goto L59_l;
                                    }
                                } else {
                                    v43 = *(s16 *)(self + 64);
                                    v42 = *(s8 *)(self + 68);
                                    if (v21 > 0) {
                                        if ((v43 + v42) % 2 == 0) {
                                            goto L56_l;
                                        }
                                    } else {
                                        if ((v43 + v42) % 2 == 0) {
                                            v30 = -v21 - 1;
                                            v41 = *(s32 *)(v6 + v30 * 4 + 4);
                                            v20 = v11;
                                            goto L61_l;
                                        }
                                        goto L59_l;
                                    }
                                }
                                v30 = v21 - 1;
                                v41 = *(s32 *)(v6 + v30 * 4 + 4);
                                v20 = v11;
                                goto L61_l;
                            L56_l:;
                                ;
                                v20 = v21 - 1;
                                goto L60_l;
                            L59_l:;
                                ;
                                v20 = -v21 - 1;
                            L60_l:;
                                ;
                                v41 = *(s32 *)(v6 + v20 * 4 + 4);
                                v30 = v11;
                            L61_l:;
                                ;
                                *(s32 *)(v41 + v22 * 4) = 0;
                                if (v30 >= 0) {
                                    v40 = *(s16 *)(self + 62) - 1;
                                    if (v30 <= v40 && v20 >= 0 && v20 <= v40) {
                                        v25 = self + 177;
                                        if (*(s32 *)(self + 36) != -1) {
                                            v28 = *(s32 *)v25 + v20;
                                            v27 = v20 * 58 + v28;
                                            v26 = v27;
                                            v39 = *(s32 *)(*(s32 *)v27 + 105);
                                            if (v39 != 0 && *(s32 *)v39 == *(s32 *)(self + 36)) {
                                                *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 28) = *(s32 *)v26;
                                                v31 = *(s32 *)(self + 177) + v30;
                                                v29 = v30 * 58 + v31;
                                                v38 = v29;
                                                v18 = *(s32 *)v29;
                                                *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 32) = v18;
                                                *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 64) = *(s8 *)(v26 + 56) == 0;
                                                *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 65) = *(s8 *)(v38 + 56) == 0;
                                            } else {
                                                v37 = *(s32 *)(self + 177) + v30;
                                                v36 = v30 * 58 + v37;
                                                v35 = v36;
                                                *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 28) = *(s32 *)v36;
                                                v18 = *(s32 *)v26;
                                                *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 32) = v18;
                                                *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 64) = *(s8 *)(v35 + 56) == 0;
                                                *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 65) = *(s8 *)(v26 + 56) == 0;
                                            }
                                        } else {
                                            v24 = *(s32 *)v25 + v20;
                                            v34 = v30 * 59 + *(s32 *)v25;
                                            *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 28) = *(s32 *)v34;
                                            v19 = v20 * 58 + v24;
                                            v33 = v19;
                                            v18 = *(s32 *)v19;
                                            *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 32) = v18;
                                            *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 64) = *(s8 *)(v34 + 56) == 0;
                                            *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 65) = *(s8 *)(v33 + 56) == 0;
                                        }
                                        v32 = *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 28);
                                        if (v32 != 0) {
                                            *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 12) = *(s32 *)v32;
                                        } else {
                                            *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 12) = -1;
                                        }
                                        if (v18 != 0) {
                                            *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 16) = *(s32 *)v18;
                                        } else {
                                            *(s32 *)((*(u8 (*)[80])(whole_frame + 28)) + 16) = -1;
                                        }
                                        v16 = v17 * 65;
                                        ((T *)g_00dd7ef4)->fn_0085c260(*(s32 *)(v16 + *(s32 *)(self + 186) + 61), (u32)(*(u8 (*)[80])(whole_frame + 28)), *(s32 *)(self + 36));
                                        v15 = v16 + *(s32 *)(self + 186);
                                        *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 40) = *(s16 *)(v15 + 2) + *(s16 *)(self + 64);
                                        v13 = *(s16 *)(self + 169);
                                        *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 42) = *(s16 *)v15;
                                        v14 = *(s8 *)(v15 + 4);
                                        *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 77) & 0xfcff;
                                        v12 = v13 - 1;
                                        *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 63) = v14;
                                        if (*(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 52) == v12) {
                                            *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 78) = *(s8 *)((*(u8 (*)[80])(whole_frame + 28)) + 78) | 8;
                                        } else {
                                            *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 77) = *(s16 *)((*(u8 (*)[80])(whole_frame + 28)) + 77) & 0xf7ff;
                                        }
                                        ((T *)g_00ae2a58)->fn_005aa680((u32)(*(u8 (*)[80])(whole_frame + 28)), 1);
                                    }
                                }
                            }
                            v23 = v23 + 4;
                            v11 = v11 + 1;
                        } while (v11 + 1 <= *(s16 *)(self + 62));
                    }
                    v9 = v7 - 1;
                    v10 = v10 + 1;
                } while (v10 <= *(s16 *)(self + 60) * v9);
            }
        }
        if (v7 >= 1) {
            v8 = v6 + 4;
            do {
                fn_00944c94(*(s32 *)v8);
                v8 = v8 + 4;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        fn_00944c94(v6);
        v5 = 0;
        for (v2 = 0; v2 < *(s16 *)(self + 169); v2 = v2 + 1, v5 = v5 + 65) {
            v4 = *(s32 *)(self + 186);
            v3 = v5 + v4;
            if (*(s8 *)(v5 + v4 + 11) == 3) {
                ;
                ((T *)self)->fn_00685640((u32)(u8 *)(u32)&(Date(*(s16 *)v3, (s16)(*(s16 *)(v3 + 2) + *(s16 *)(self + 64)))));
            }
        }
        v1 = 1;
    }
    return v1;
}
