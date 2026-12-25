#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4900[];
extern "C" s32 g_009cf6f0;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00de1f58;
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
void fn_00586f60();
struct T {
    void fn_0048e3e0(s32, s32, s32, s32, s32, s32, s32);
    void fn_00585290();
    void fn_005999a0(s32);
    s32 fn_005a0590(s32);
    void fn_00684230();
    void fn_009058b0(s32, s32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s8, s32, s32, s32); };
struct V5c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void call(); };

void T::fn_00585290()
{
    u8 whole_frame[1072];
    s32 self = (s32)this;
    u8 frame[4];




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
    s8 v23;
    s8 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s8 v29;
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
    s8 v46;
    s8 v47;
    s8 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s8 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s16 v62;
    s32 v63;
    s32 v64;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    *(s8 *)&(*(s32 *)(whole_frame + 4)) = 4;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 1) = 1;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 2) = 2;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 3) = 0;
    *(s8 *)&(*(s32 *)(whole_frame + 8)) = 2;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 8)) + 1) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 8)) + 2) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 8)) + 3) = 0;
    v61 = 0;
    v62 = 0;
    v35 = fn_00945501(32, 9);
    if (v35 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4900, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1228);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v68 = 0;
        do {
            v68 = v68 + 6;
            v69 = v62 * 9 + v35;
            v62 = v62 + 1;
            *(s32 *)v69 = *(s32 *)(*(s32 *)(self + 20) + v68 - 6);
            *(s32 *)(v69 + 4) = 0;
        } while (v68 < 96);
        v66 = 0;
        for (v63 = 0; v63 < *(s16 *)(self + 62); v63 = v63 + 1) {
            v67 = *(s32 *)(self + 167);
            v65 = v67 + v66;
            if (*(s8 *)(v67 + v66 + 5) == 1) {
                v64 = v62 * 9 + v35;
                v61 = 0;
                v62 = v62 + 1;
                *(s32 *)v64 = *(s32 *)v65;
                *(s32 *)(v64 + 4) = 0;
            }
            v66 = v66 + 6;
        }
        if (v62 < 32) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009c4900, v61, v61, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1262);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v61);
                *(s32 *)g_00b67a34 = v61;
            }
            *(s32 *)(self + 48) = -1;
            fn_009452ca(v35);
            *(s8 *)(self + 177) = 0;
        } else {
            fn_00945333(v35, 32, 9, (u32)fn_00586f60);
            v55 = 1;
            v57 = v35 + 4;
            while (1) {
                if (*(s32 *)v57 == 0 && v55 < 32) {
                    v60 = v57 + 5;
                    v59 = v55;
                    do {
                        if (*(s32 *)(v60 + 4) == 0 && *(s32 *)(*(s32 *)(v57 - 4) + 83) == *(s32 *)(*(s32 *)v60 + 83)) {
                            v58 = v59 * 9 + v35;
                            *(s32 *)v57 = *(s32 *)v58;
                            *(s32 *)(v58 + 4) = *(s32 *)(v57 - 4);
                            break;
                        }
                        v59 = v59 + 1;
                        v60 = v60 + 9;
                    } while (v59 < 32);
                }
                v56 = v55 + 1;
                v57 = v57 + 9;
                if (v55 >= 32) {
                    break;
                }
                v55 = v56;
            }
            v9 = fn_00945501(32, 4);
            if (v9 == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_009c4900, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1301);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
            v42 = 0;
            v54 = v35 + 8;
            do {
                v47 = 4;
                v49 = 4;
                v52 = 8;
                do {
                    v53 = *(s8 *)v54;
                    if (v53 == 2) {
                        v47 = v47 - 1;
                    } else if (v53 == 1) {
                        v49 = (u8)(v49 - 1);
                    }
                    v48 = v49;
                    v54 = v54 + 9;
                    v52 = v52 - 1;
                } while (v52 != 0);
                v37 = 8;
                do {
                    v40 = fn_0090cfc0(8) + v42 * 8;
                    if (*(s32 *)(v40 * 9 + v35) == 0) {
                        do {
                            v40 = fn_0090cfc0(8) + v42 * 8;
                        } while (*(s32 *)(v40 * 9 + v35) == 0);
                    }
                    v39 = v35 + v40 * 8;
                    v38 = v40 + v39;
                    if (*(s8 *)(v40 + v39 + 8) == 0) {
                        if (fn_0090cfc0(v48 + v47) < v47) {
                            *(s8 *)(v38 + 8) = 2;
                            v47 = v47 - 1;
                        } else {
                            *(s8 *)(v38 + 8) = 1;
                            v48 = v48 - 1;
                        }
                        v50 = *(s32 *)(v38 + 4);
                        if (v50 != 0) {
                            v45 = 0;
                            v51 = v35;
                            while (v45 < 32) {
                                if (*(s32 *)v51 == v50) {
                                    if (v45 / 8 == v40 / 8) {
                                        v46 = *(s8 *)(v38 + 8);
                                        if ((v46 != 2 || v48 != 0) && (v46 != 1 || v47 != 0)) {
                                            if (v46 == 2) {
                                                v48 = v48 - 1;
                                            } else {
                                                v47 = v47 - 1;
                                            }
                                        } else {
                                            break;
                                        }
                                    }
                                    *(s8 *)(v45 * 9 + v35 + 8) = *(s8 *)(v38 + 8) != 2 ? 2 : 1;
                                    break;
                                }
                                v45 = v45 + 1;
                                v51 = v51 + 9;
                            }
                        }
                    }
                    v41 = (s8)((s8)(*(s8 *)(v38 + 8) - 1) != 0 ? 4 : 0);
                    v43 = v41 + 4;
                    if (v41 < v43) {
                        v44 = v9 + v42 * 4 + v41 * 16;
                        do {
                            if (*(s32 *)v44 == 0) {
                                *(s32 *)(v9 + v42 * 4 + v41 * 16) = *(s32 *)v38;
                                *(s32 *)v38 = 0;
                                break;
                            }
                            v41 = v41 + 1;
                            v44 = v44 + 16;
                        } while (v41 < v43);
                    }
                    v37 = v37 - 1;
                } while (v37 != 0);
                v42 = v42 + 1;
            } while (v42 * 8 < 32);
            fn_009452ca(v35);
            v18 = 0;
            do {
                v24 = v18 * 4;
                v20 = 0;
                v21 = v18 * 4 + 4;
                v23 = v24;
                v19 = v18;
                do {
                    v22 = v23;
                    if (v22 < v21) {
                        do {
                            v34 = 0;
                            while (v34 < 4) {
                                if (v20 != v34 && *(s32 *)(*(s32 *)(v9 + v20 * 4 + v22 * 16) + 83) == *(s32 *)(*(s32 *)(v9 + v34 * 4 + v22 * 16) + 83)) {
                                    v30 = v24;
                                    v29 = v24;
                                    if (v30 < v21) {
                                        while (1) {
                                            if (v23 != v29) {
                                                v32 = v30 * 16 + v9;
                                                v33 = *(s32 *)(*(s32 *)(v9 + v20 * 4 + v22 * 16) + 83);
                                                v31 = 0;
                                                while (1) {
                                                    if (v33 != *(s32 *)(*(s32 *)v32 + 83)) {
                                                        v31 = v31 + 1;
                                                        v32 = v32 + 4;
                                                        if (v31 < 4) {
                                                        } else {
                                                        L76_l:;
                                                            ;
                                                            v26 = v20 + v22 * 4;
                                                            v25 = *(s32 *)(v9 + v26 * 4);
                                                            v28 = v20 + v29 * 4;
                                                            v27 = v9 + v28 * 4;
                                                            *(s32 *)(v9 + v26 * 4) = *(s32 *)(v9 + v28 * 4);
                                                            *(s32 *)v27 = v25;
                                                            goto L77_l;
                                                        }
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            v29 = v29 + 1;
                                            v30 = v29;
                                            if (v30 < v21) {
                                            } else {
                                                goto L77_l;
                                            }
                                        }
                                        goto L76_l;
                                    }
                                    break;
                                }
                                v34 = v34 + 1;
                            }
                        L77_l:;
                            ;
                            v23 = v23 + 1;
                            v22 = v23;
                        } while (v22 < v21);
                        v23 = v24;
                        v19 = v18;
                    }
                    v20 = v20 + 1;
                } while (v20 < 4);
                v18 = v19 + 1;
            } while (v18 < 2);
            v10 = 0;
            while (v10 < 8) {
                v14 = v10 * 16 + v9;
                v15 = 4;
                v17 = v14;
                do {
                    v16 = *(s32 *)v17;
                    ((T *)g_00de1f58)->fn_009058b0(*(s32 *)(v16 + 83), 1);
                    ((T *)((T *)g_00ae2a38)->fn_005a0590(v16))->fn_005999a0(0x1b7740);
                    ((T *)self)->fn_0048e3e0(v16, 0x1b7740, 0, -1, 1097, 0, -2);
                    v17 = v17 + 4;
                    v15 = v15 - 1;
                } while (v15 != 0);
                v11 = ((V3c_0 *)self)->call(v10, (u32)&(*(s32 *)(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 32)), 0);
                v12 = (u32)new fn_0068b100(self, 4, v14, 2, *(s32 *)(self + 4), v11, *&(*(s32 *)(whole_frame + 28)), 3, 1, 8, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)), *(s16 *)(self + 64), v10, *&(*(s32 *)(whole_frame + 32)), 15, 2, 0, 8, -1, 0, 2);
                *(s32 *)(*(s32 *)(self + 12) + v10 * 4) = v12;
                if (*(s32 *)(*(s32 *)(self + 12) + v10 * 4) == 0) {
                    {
                        u8 file_name_5[256];
                        u8 file_type_6[256];
                        fn_00944cff((u32)g_009c4900, 0, 0, (s32)file_name_5, (s32)file_type_6);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1481);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return;
                }
                fn_009452ca(v11);
                *(s32 *)(self + 48) = v10;
                ((T *)*(s32 *)(*(s32 *)(self + 12) + v10 * 4))->fn_00684230();
                v10 = v10 + 1;
            }
            fn_009452ca(v9);
            v1 = *(s32 *)(g_00adadfc + g_009cf6f0 * 4);
            if (v1 == 0) {
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    fn_00944cff((u32)g_009c4900, 0, 0, (s32)file_name_7, (s32)file_type_8);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 1496);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else {
                v5 = *(s16 *)(v1 + 62) - 24;
                if (*(s16 *)(self + 62) > 0) {
                    v4 = v5 * 6;
                    v2 = 0;
                    do {
                        v8 = *(s32 *)(self + 167);
                        v6 = v8 + v2 * 6;
                        if (*(s8 *)(v8 + v2 * 6 + 5) == 2) {
                            v3 = *(s32 *)(v1 + 167) + v4;
                            v4 = v4 + 6;
                            *(s32 *)v3 = *(s32 *)v6;
                            *(s8 *)(v3 + 4) = 0;
                            *(s8 *)(v3 + 5) = 0;
                            *(s32 *)(*(s32 *)(v1 + 20) + *(s16 *)(v1 + 54) * 6) = *(s32 *)v3;
                            *(s8 *)(*(s32 *)(v1 + 20) + *(s16 *)(v1 + 54) * 6 + 4) = 5;
                            *(s16 *)(v1 + 54) += 1;
                            *(s32 *)(*(s32 *)v3 + 475) = g_009cf6f0;
                        }
                        v2 = v2 + 1;
                    } while (v2 < *(s16 *)(self + 62));
                }
                ((V5c_1 *)v1)->call();
            }
        }
    }
}
