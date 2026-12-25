#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf5dc;
extern "C" s32 g_009d0118;
extern "C" s32 g_009d011c;
extern "C" u8 g_009f15f4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7120;
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009469fa(s32);
extern "C" s32 fn_00946a04();
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void fn_00686a70(s32);
};
struct Va8_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual s8 call(s32); };
struct Vac_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void call(s32, s32); };

void T::fn_00686a70(s32 a1)
{
    u8 whole_frame[576];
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
    s8 v44;
    s8 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s16 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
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
    s8 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    s64 v73;
    s32 v74;
    s32 v75;
    s64 v76;
    s32 v77;
    s32 v78;
    s32 v79;
    v23 = *(s16 *)(self + 62);
    v22 = v23 / 2;
    v2 = fn_00944cf1(v23 * 4);
    v3 = fn_00944cf1(*(s16 *)(self + 62) * 4);
    v1 = fn_00944cf1(*(s16 *)(self + 62) * 59);
    v77 = 0;
    if (v1 == 0 || v2 == 0 || v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3795);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00944c94(v3);
        fn_00944c94(v2);
        fn_00944c94(v1);
    } else {
        if (*(s16 *)(self + 62) > 0) {
            v79 = v2 - v3;
            v78 = v3;
            do {
                *(s32 *)(v79 + v78) = 0;
                *(s32 *)v78 = 0;
                v77 = v77 + 1;
                v78 = v78 + 4;
            } while (v77 < *(s16 *)(self + 62));
        }
        v70 = fn_0090cfc0(0x7530) + 1;
        fn_009469fa(*(s16 *)(self + 64) + g_00dd7120);
        for (v71 = 0; v71 < *(s16 *)(self + 62); v71 = v71 + 1) {
            v76 = (s64)fn_00946a04() * *(s16 *)(self + 62);
            v73 = (s64)fn_00946a04() * *(s16 *)(self + 62);
            v74 = *(s32 *)(self + 177);
            v75 = (s32)(v76 / 0x8000) * 59 + v74;
            memcpy((s32 *)(*(u8 (*)[60])(whole_frame + 4)), (s32 *)v75, 59);
            v72 = (s32)(v73 / 0x8000) * 59;
            memcpy((s32 *)v75, (s32 *)(v72 + v74), 59);
            memcpy((s32 *)(v72 + *(s32 *)(self + 177)), (s32 *)(*(u8 (*)[60])(whole_frame + 4)), 59);
        }
        fn_009469fa(v70);
        if ((s16)(*(s16 *)(self + 217) & 256) != 0) {
            v69 = v1;
            for (v68 = 0; v68 < *(s16 *)(self + 62); v68 = v68 + 1, v69 = v69 + 59) {
                *(s32 *)v69 = 0;
            }
            for (v62 = 0; v62 < *(s16 *)(self + 62); v62 = v62 + 1) {
                v66 = ((Va8_0 *)self)->call(*(s32 *)(*(s32 *)(self + 177) + v62 * 59));
                if (v66 >= 0 && v66 < *(s16 *)(self + 62)) {
                    v67 = v1 + v66;
                    v65 = v66 * 58 + v67;
                    v64 = v65;
                    if (*(s32 *)v65 == 0) {
                        memcpy((s32 *)v64, (s32 *)(*(s32 *)(self + 177) + v62 * 59), 59);
                        *(s32 *)(*(s32 *)(self + 177) + v62 * 59) = 0;
                    }
                }
            }
            v55 = *(s16 *)(self + 62);
            v56 = 0;
            if (v55 > 0) {
                do {
                    v59 = *(s32 *)(self + 177);
                    v57 = v59 + v56 * 59;
                    if (*(s32 *)(v59 + v56 * 59) != 0) {
                        v61 = v1;
                        for (v60 = 0; v60 < v55; v60 = v60 + 1, v61 = v61 + 59) {
                            if (*(s32 *)v61 == 0) {
                                memcpy((s32 *)(v1 + v60 * 59), (s32 *)v57, 59);
                                break;
                            }
                        }
                    }
                    v55 = *(s16 *)(self + 62);
                    v56 = v56 + 1;
                } while (v56 < v55);
            }
            v54 = v1;
            for (v53 = 0; v53 < *(s16 *)(self + 62); v53 = v53 + 1, v54 = v54 + 59) {
                ((Vac_1 *)self)->call(*(s32 *)v54, v53);
            }
        } else {
            v18 = 0;
            if (*(s32 *)*(s32 *)(self + 4) == g_009cf5dc) {
                v50 = *(s16 *)(self + 62);
                v44 = -1;
                v45 = 0;
                v47 = 255;
                v18 = 0;
                if (v50 > 0) {
                    v52 = *(s32 *)(self + 177);
                    do {
                        v51 = *(s32 *)*(s32 *)(v45 * 59 + v52);
                        if (v51 == g_009d0118) {
                            v47 = (u8)v45;
                        }
                        if (v51 == g_009d011c) {
                            v44 = v45;
                        }
                        v45 = v45 + 1;
                    } while (v45 < v50);
                    v18 = 0;
                    if (v44 != -1) {
                        v18 = 0;
                        if ((s8)v47 != -1) {
                            if (fn_0090cfc0(2) != 0) {
                                v46 = (s8)v47;
                                v43 = v44;
                                memcpy((s32 *)v1, (s32 *)(v46 * 59 + *(s32 *)(self + 177)), 59);
                                v48 = a1 / 2;
                                v49 = v43 * 59;
                            } else {
                                v43 = v44;
                                memcpy((s32 *)v1, (s32 *)(v43 * 59 + *(s32 *)(self + 177)), 59);
                                v46 = (s8)v47;
                                v48 = a1 / 2;
                                v49 = v46 * 59;
                            }
                            v18 = 1;
                            memcpy((s32 *)(v1 + v48 * 59), (s32 *)(v49 + *(s32 *)(self + 177)), 59);
                            *(s32 *)(v3 + v48 * 4) = 1;
                            *(s32 *)v3 = 1;
                            *(s32 *)(v2 + v46 * 4) = 1;
                            *(s32 *)(v2 + v43 * 4) = 1;
                        }
                    }
                }
            }
            v29 = *(s16 *)(self + 62);
            if (v29 - 1 > 0) {
                v36 = 0;
                v34 = v3 + v18 * 4;
                v30 = 1;
                v37 = v1 + v18 * 59;
                v32 = v2;
                while (1) {
                    if (*(s32 *)v32 == 0 && v30 < v29) {
                        v42 = v32 + 4;
                        v39 = v36 + 59;
                        v33 = v30;
                        do {
                            if (*(s32 *)v42 == 0) {
                                v40 = *(s32 *)(self + 177);
                                v41 = *(s32 *)(*(s32 *)(v40 + v36) + 105);
                                if (v41 != 0) {
                                    v38 = *(s32 *)(*(s32 *)(v40 + v39) + 105);
                                    if (v38 != 0 && v41 == v38) {
                                        if (v18 >= v22) {
                                            {
                                                u8 file_name_1[256];
                                                u8 file_type_2[256];
                                                fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 3958);
                                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                *(s32 *)g_00b67a34 = 0;
                                            }
                                            break;
                                        }
                                        memcpy((s32 *)v37, (s32 *)(*(s32 *)(self + 177) + v36), 59);
                                        v35 = a1 / 2 + v18;
                                        v18 = v18 + 1;
                                        v37 = v37 + 59;
                                        memcpy((s32 *)(v1 + v35 * 59), (s32 *)(v33 * 59 + *(s32 *)(self + 177)), 59);
                                        *(s32 *)(v3 + v35 * 4) = 1;
                                        *(s32 *)v34 = 1;
                                        v34 = v34 + 4;
                                        *(s32 *)(v2 + v33 * 4) = 1;
                                        *(s32 *)v32 = 1;
                                        break;
                                    }
                                }
                            }
                            v33 = v33 + 1;
                            v42 = v42 + 4;
                            v39 = v39 + 59;
                        } while (v33 < v29);
                    }
                    v29 = *(s16 *)(self + 62);
                    v31 = v30 + 1;
                    v36 = v36 + 59;
                    v32 = v32 + 4;
                    if (v30 >= v29 - 1) {
                        break;
                    }
                    v30 = v31;
                }
            }
            v12 = *(s16 *)(self + 62);
            if (v12 - 1 > 0) {
                v20 = 0;
                v13 = 1;
                v17 = v3 + v18 * 4;
                v21 = v1 + v18 * 59;
                v15 = v2;
                while (1) {
                    if (*(s32 *)v15 == 0 && v13 < v12) {
                        v28 = v15 + 4;
                        v27 = v20 + 59;
                        v16 = v13;
                        do {
                            if (*(s32 *)v28 == 0) {
                                v25 = *(s32 *)(self + 177);
                                v24 = *(s32 *)(*(s32 *)(v25 + v20) + 105);
                                if (v24 != 0) {
                                    v26 = *(s32 *)(*(s32 *)(v25 + v27) + 105);
                                    if (v26 != 0) {
                                        if (*(s32 *)(v24 + 72) == v26 || *(s32 *)(v26 + 72) == v24) {
                                            if (v18 >= v22) {
                                                {
                                                    u8 file_name_3[256];
                                                    u8 file_type_4[256];
                                                    fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 4003);
                                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                    *(s32 *)g_00b67a34 = 0;
                                                }
                                                break;
                                            }
                                            memcpy((s32 *)v21, (s32 *)(*(s32 *)(self + 177) + v20), 59);
                                            v19 = a1 / 2 + v18;
                                            v18 = v18 + 1;
                                            v21 = v21 + 59;
                                            memcpy((s32 *)(v1 + v19 * 59), (s32 *)(v16 * 59 + *(s32 *)(self + 177)), 59);
                                            *(s32 *)(v3 + v19 * 4) = 1;
                                            *(s32 *)v17 = 1;
                                            v17 = v17 + 4;
                                            *(s32 *)(v2 + v16 * 4) = 1;
                                            *(s32 *)v15 = 1;
                                            break;
                                        }
                                    } else {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            }
                            v16 = v16 + 1;
                            v28 = v28 + 4;
                            v27 = v27 + 59;
                        } while (v16 < v12);
                    }
                    v20 = v20 + 59;
                    v14 = v13 + 1;
                    v12 = *(s16 *)(self + 62);
                    v15 = v15 + 4;
                    if (v13 >= v12 - 1) {
                        break;
                    }
                    v13 = v14;
                }
            }
            v6 = *(s16 *)(self + 62);
            v8 = v2;
            for (v7 = 0; v7 < v6; v7 = v7 + 1, v8 = v8 + 4) {
                if (*(s32 *)v8 == 0) {
                    v11 = v3;
                    for (v9 = 0; v9 < v6; v9 = v9 + 1, v11 = v11 + 4) {
                        if (*(s32 *)v11 == 0) {
                            memcpy((s32 *)(v1 + v9 * 59), (s32 *)(*(s32 *)(self + 177) + v7 * 59), 59);
                            *(s32 *)(v3 + v9 * 4) = 1;
                            *(s32 *)v8 = 1;
                            break;
                        }
                    }
                }
                v6 = *(s16 *)(self + 62);
            }
        }
        v5 = 0;
        for (v4 = 0; v4 < *(s16 *)(self + 62); v4 = v4 + 1) {
            memcpy((s32 *)(*(s32 *)(self + 177) + v5), (s32 *)(v5 + v1), 59);
            v5 = v5 + 59;
        }
        fn_00944c94(v3);
        fn_00944c94(v2);
        fn_00944c94(v1);
        return;
    }
}
