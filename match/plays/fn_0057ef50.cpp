#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4674[];
extern "C" s32 g_009cf2c0;
extern "C" s32 g_009cf2dc;
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf35c;
extern "C" s32 g_009cf45c;
extern "C" s32 g_009cf474;
extern "C" s32 g_009cf4dc;
extern "C" s32 g_009cf4f0;
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
extern "C" u8 g_00dd6ec8[];
extern "C" s32 g_00dd7f00;
s32 fn_0053b3d0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, u16, u8, s32, s32, s32, s32); };
struct T {
    void fn_0051c800(s32);
    void fn_0057ef50();
    s32 fn_006826d0(s32);
    void fn_00775000(s32);
    void fn_0086bdd0(s32, s32, s32, s32, s32);
    void fn_0086c1d0(s32, s32, s32, s32);
};
struct V40_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void call(s32, s32, s8, s32, s32); };
struct V68_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void call(s32, s32, s32, s32, s32); };
struct V3c_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s8, s32, s32, s32); };

void T::fn_0057ef50()
{
    u8 whole_frame[1056];
    s32 self = (s32)this;
    u8 frame[4];



    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s8 v26;
    s8 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s8 v31;
    s8 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    if (*(s8 *)(self + 256) == -1) {
        v33 = -1;
        if (*(s8 *)(self + 255) >= -1) {
            do {
                if (v33 == -1) {
                    v35 = self;
                } else {
                    v35 = *(s32 *)(*(s32 *)(self + 12) + v33 * 4);
                }
                v36 = 0;
                if (*(s16 *)(v35 + 62) > 0) {
                    v34 = v33;
                    do {
                        v39 = *(s32 *)(v35 + 177);
                        v38 = v39 + v36 * 59;
                        if (*(s8 *)(v39 + v36 * 59 + 55) != 7) {
                            ((T *)g_00dd7f00)->fn_0086c1d0(*(s32 *)v38, *(s32 *)(self + 4), 1052, 100);
                            ((T *)g_00b74318)->fn_00775000(*(s32 *)(*(s32 *)(*(s32 *)(v35 + 177) + v36 * 59) + 83));
                            v34 = v33;
                        }
                        v36 = v36 + 1;
                    } while (v36 < *(s16 *)(v35 + 62));
                    v33 = v34;
                }
                v33 = v33 + 1;
            } while (v33 <= *(s8 *)(self + 255));
        }
    } else {
        v27 = (s8)(*(s8 *)(self + 246) - 1) != 0 ? 1 : 3;
        v25 = -1;
        v28 = 0;
        v26 = v27;
        if (*(s8 *)(self + 255) >= -1) {
            do {
                if (v25 == -1) {
                    v29 = self;
                } else {
                    v29 = *(s32 *)(*(s32 *)(self + 12) + v25 * 4);
                }
                for (v30 = 0; v30 < *(s16 *)(v29 + 62); v30 = v30 + 1) {
                    v32 = 0;
                    if (v26 > 0) {
                        do {
                            *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = ((T *)*(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 256) * 4))->fn_006826d0(v32);
                            if (*(s32 *)((T *)v29)->fn_006826d0(v30) == *(s32 *)*(s32 *)(*(u8 (*)[8])(whole_frame + 4))) {
                                *(s8 *)(((T *)v29)->fn_006826d0(v30) + 55) = 7;
                                v31 = *(s8 *)(self + 256);
                                ((V40_0 *)self)->call(*(s32 *)((T *)v29)->fn_006826d0(v30), 7, v31, 0, 0);
                                *(s8 *)(v29 + 190) = 2;
                                v28 = v28 + 1;
                                *(s8 *)(v29 + 191) = 0;
                                break;
                            }
                            v32 = v32 + 1;
                        } while (v32 < v27);
                        v26 = v27;
                    }
                }
                if (v28 == v26) {
                    break;
                }
                v25 = v25 + 1;
            } while (v25 <= *(s8 *)(self + 255));
        }
        v6 = (s8)(*(s8 *)(self + 246) - 1) != 0 ? 8 : 6;
        v3 = fn_00944e46(v6 * 4);
        if (v3 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009c4674, v3, v3, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1089);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        v8 = *(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 256) * 4);
        v22 = *(s16 *)(v8 + 62);
        v21 = v22 - v6;
        if (v21 < v22) {
            v24 = v3;
            do {
                v23 = ((T *)v8)->fn_006826d0(v21);
                v21 = v21 + 1;
                *(s32 *)v24 = *(s32 *)v23;
                v24 = v24 + 4;
            } while (v21 < *(s16 *)(v8 + 62));
        }
        v9 = -1;
        if (*(s8 *)(self + 255) >= -1) {
            do {
                if (v9 == -1) {
                    v8 = self;
                } else {
                    v8 = *(s32 *)(*(s32 *)(self + 12) + v9 * 4);
                }
                v10 = 0;
                v20 = *(s16 *)(v8 + 62);
                *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = 0;
                if (v20 > 0) {
                    do {
                        v19 = v3;
                        for (v18 = 0; v18 < v6; v18 = v18 + 1) {
                            if (*(s32 *)v19 == *(s32 *)(v10 + *(s32 *)(v8 + 177))) {
                                *(s8 *)(v10 + *(s32 *)(v8 + 177) + 55) = 1;
                                ((T *)g_00dd7f00)->fn_0086bdd0(*(s32 *)(v10 + *(s32 *)(v8 + 177)), *(s32 *)(self + 4), 0, 160, 30);
                                goto L43_l;
                            }
                            v19 = v19 + 4;
                        }
                        v17 = *(s32 *)(v8 + 177) + v10;
                        if (*(s8 *)(v17 + 55) != 7) {
                            ((T *)g_00dd7f00)->fn_0086c1d0(*(s32 *)v17, *(s32 *)(self + 4), 1052, 100);
                            ((T *)g_00b74318)->fn_00775000(*(s32 *)(*(s32 *)(v10 + *(s32 *)(v8 + 177)) + 83));
                        }
                    L43_l:;
                        ;
                        v10 = v10 + 59;
                        v15 = *(s16 *)(v8 + 62);
                        v16 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) += 1;
                    } while (v16 < v15);
                }
                v9 = v9 + 1;
            } while (v9 <= *(s8 *)(self + 255));
        }
        v14 = 0;
        for (v13 = 0; v13 < *(s16 *)(v8 + 62) - v6; v13 = v13 + 1, v14 = v14 + 59) {
            ((V68_1 *)self)->call(*(s32 *)(v14 + *(s32 *)(v8 + 177)), -1, 1, 1, 1);
        }
        v2 = ((V3c_2 *)self)->call(*(s8 *)(self + 257), (u32)(*(u8 (*)[6])(whole_frame + 12)), (u32)&(*(s16 *)(whole_frame + 18)), 0);
        *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)g_00dd6ec8;
        if (date_later((u32)(*(u8 (*)[8])(whole_frame + 4)), (u32)g_00ae2c90) != 0) {
            *(s32 *)v3 = fn_0053b3d0(g_00ae23a8 + g_009cf45c * 290);
            *(s32 *)(v3 + 4) = fn_0053b3d0(g_00ae23a8 + g_009cf2e4 * 290);
            *(s32 *)(v3 + 8) = fn_0053b3d0(g_00ae23a8 + g_009cf35c * 290);
            *(s32 *)(v3 + 12) = fn_0053b3d0(g_00ae23a8 + g_009cf2c0 * 290);
            *(s32 *)(v3 + 16) = fn_0053b3d0(g_00ae23a8 + g_009cf474 * 290);
            *(s32 *)(v3 + 20) = fn_0053b3d0(g_00ae23a8 + g_009cf4f0 * 290);
            *(s32 *)(v3 + 24) = fn_0053b3d0(g_00ae23a8 + g_009cf2dc * 290);
            *(s32 *)(v3 + 28) = fn_0053b3d0(g_00ae23a8 + g_009cf4dc * 290);
            *(s8 *)(v2 + 14) = *(s8 *)(v2 + 14) | 2;
            v7 = (u32)new fn_00522e00(self, v6, v3, *(s32 *)(*(u8 (*)[6])(whole_frame + 12)), *(s32 *)(self + 4), v2, *(s16 *)(self + 64), *(s8 *)(self + 257), 4, 0, 20, 1, 0, 0, 0);
            *(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 257) * 4) = v7;
        } else {
            v4 = (u32)new fn_00522e00(self, v6, v3, *(s32 *)(*(u8 (*)[6])(whole_frame + 12)), *(s32 *)(self + 4), v2, *(s16 *)(self + 64), *(s8 *)(self + 257), 4, 0, 20, 0, 0, 0, 0);
            *(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 257) * 4) = v4;
        }
        fn_009452ca(v3);
        fn_009452ca(v2);
        v1 = *(s32 *)(*(s32 *)(self + 12) + *(s8 *)(self + 257) * 4);
        if (v1 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009c4674, v1, v1, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1187);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        ((T *)v1)->fn_0051c800(0);
        *(s32 *)(self + 48) = *(s8 *)(self + 257);
        return;
    }
}
