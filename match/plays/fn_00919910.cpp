#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf774[];
extern "C" u8 g_00ad4a6c[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
extern "C" s32 g_00dd7f00;
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s32, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_0051c800(s32);
    s32 fn_006826d0(s32);
    void fn_00775000(s32);
    void fn_0086bdd0(s32, s32, s32, s32, s32);
    void fn_0086c1d0(s32, s32, s32, s32);
    void fn_00919910();
};
struct V68_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void call(s32, s32, s32, s32, s32); };
struct V3c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s8, s32, s32, s32); };

void T::fn_00919910()
{
    u8 whole_frame[1048];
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
    s8 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s8 v34;
    s8 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    if (*(s8 *)(self + 256) == -1) {
        v36 = -1;
        if (*(s8 *)(self + 255) >= -1) {
            do {
                if (v36 == -1) {
                    v38 = self;
                } else {
                    v38 = *(s32 *)(*(s32 *)(self + 12) + v36 * 4);
                }
                v39 = 0;
                if (*(s16 *)(v38 + 62) > 0) {
                    v37 = v36;
                    do {
                        v42 = *(s32 *)(v38 + 177);
                        v41 = v42 + v39 * 59;
                        if (*(s8 *)(v42 + v39 * 59 + 55) != 7) {
                            ((T *)g_00dd7f00)->fn_0086c1d0(*(s32 *)v41, *(s32 *)(self + 4), 1052, 100);
                            ((T *)g_00b74318)->fn_00775000(*(s32 *)(*(s32 *)(*(s32 *)(v38 + 177) + v39 * 59) + 83));
                            v37 = v36;
                        }
                        v39 = v39 + 1;
                    } while (v39 < *(s16 *)(v38 + 62));
                    v36 = v37;
                }
                v36 = v36 + 1;
            } while (v36 <= *(s8 *)(self + 255));
        }
    } else {
        v35 = *(s8 *)(self + 257);
        v27 = -1;
        v34 = *(s8 *)(self + 255);
        *&(*(s32 *)(whole_frame + 0)) = -1;
        if (v35 == -1) {
            if (v34 >= -1) {
                do {
                    if (v27 == -1) {
                        v29 = self;
                    } else {
                        v29 = *(s32 *)(*(s32 *)(self + 12) + v27 * 4);
                    }
                    v30 = 0;
                    if (*(s16 *)(v29 + 62) > 0) {
                        v28 = v27;
                        do {
                            v33 = *(s32 *)(v29 + 177);
                            v32 = v33 + v30 * 59;
                            if (*(s8 *)(v33 + v30 * 59 + 55) != 7) {
                                ((T *)g_00dd7f00)->fn_0086c1d0(*(s32 *)v32, *(s32 *)(self + 4), 1052, 100);
                                ((T *)g_00b74318)->fn_00775000(*(s32 *)(*(s32 *)(*(s32 *)(v29 + 177) + v30 * 59) + 83));
                                v28 = v27;
                            }
                            v30 = v30 + 1;
                        } while (v30 < *(s16 *)(v29 + 62));
                        v27 = v28;
                    }
                    v27 = v27 + 1;
                } while (v27 <= *(s8 *)(self + 255));
            }
        } else {
            v26 = *(s8 *)(self + 246);
            if (v26 != 0) {
                v6 = 6;
                if (v26 != 1) {
                    goto L27_l;
                }
            }
            v6 = 8;
        L27_l:;
            ;
            v22 = (s16)v6 + 1;
            v3 = fn_00944e46(v22 * 4);
            v23 = 0;
            if (v3 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1092);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else {
                v7 = *(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 256) * 4);
                if (v22 > 0) {
                    v25 = v3;
                    do {
                        v24 = ((T *)v7)->fn_006826d0(v23);
                        v23 = v23 + 1;
                        *(s32 *)v25 = *(s32 *)v24;
                        v25 = v25 + 4;
                    } while (v23 < v22);
                }
                v18 = fn_0090cfc0(v22);
                v17 = *(s32 *)(v3 + v18 * 4);
                *(s32 *)(v3 + v18 * 4) = *(s32 *)(v3 + (s16)v6 * 4);
                v8 = -1;
                if (*(s8 *)(self + 255) >= -1) {
                    do {
                        if (v8 == -1) {
                            v7 = self;
                        } else {
                            v7 = *(s32 *)(*(s32 *)(self + 12) + v8 * 4);
                        }
                        v12 = 0;
                        for (v11 = 0; v11 < *(s16 *)(v7 + 62); v11 = v11 + 1) {
                            v19 = 0;
                            v19 = 0;
                            if ((s16)v6 > 0) {
                                v15 = *(s32 *)(v7 + 177) + v12;
                                v20 = *(s32 *)v15;
                                v21 = v3;
                                do {
                                    if (*(s32 *)v21 == v20) {
                                        goto L42_l;
                                    }
                                    v21 = v21 + 4;
                                    v19 = v19 + 1;
                                } while (v19 < (s16)v6);
                            }
                            v14 = *(s32 *)(v7 + 177);
                            v15 = v14 + v12;
                            v13 = *(s32 *)(v14 + v12);
                            if (v13 != v17) {
                                if (*(s8 *)(v15 + 55) != 7) {
                                    ((T *)g_00dd7f00)->fn_0086c1d0(v13, *(s32 *)(self + 4), 1052, 100);
                                    ((T *)g_00b74318)->fn_00775000(*(s32 *)(*(s32 *)(*(s32 *)(v7 + 177) + v12) + 83));
                                    goto L49_l;
                                }
                                goto L49_l;
                            }
                        L42_l:;
                            ;
                            *(s8 *)(v15 + 55) = 1;
                            if (*(s32 *)(v3 + v19 * 4) == v17) {
                                v16 = *(s32 *)g_009cf774 * 107 + g_00ae23d0;
                            } else {
                                v16 = *(s32 *)(self + 4);
                            }
                            ((T *)g_00dd7f00)->fn_0086bdd0(*(s32 *)(*(s32 *)(v7 + 177) + v12), v16, 0, 160, 30);
                        L49_l:;
                            ;
                            v12 = v12 + 59;
                        }
                        v8 = v8 + 1;
                    } while (v8 <= *(s8 *)(self + 255));
                }
                v10 = 0;
                for (v9 = 0; v9 < *(s16 *)(v7 + 62) - (s16)v6; v9 = v9 + 1, v10 = v10 + 59) {
                    ((V68_0 *)self)->call(*(s32 *)(v10 + *(s32 *)(v7 + 177)), -1, 1, 1, 1);
                }
                v2 = ((V3c_1 *)self)->call(*(s8 *)(self + 257), (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 8)), 0);
                v4 = (u32)new fn_00522e00(self, v6, v3, *&(*(s32 *)(whole_frame + 0)), *(s32 *)(self + 4), v2, *(s16 *)(self + 64), *(s8 *)(self + 257), 4, *&(*(s32 *)(whole_frame + 8)), 20, 0, 0, 0, 0);
                *(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 257) * 4) = v4;
                fn_009452ca(v3);
                fn_009452ca(v2);
                v1 = *(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 257) * 4);
                if (v1 == 0) {
                    {
                        u8 file_name_1[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_1, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1183);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                } else {
                    ((T *)v1)->fn_0051c800(0);
                    *(s32 *)(self + 48) = *(s8 *)(self + 257);
                }
            }
        }
    }
}
