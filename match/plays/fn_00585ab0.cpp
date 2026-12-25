#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4900[];
extern "C" s32 g_009cf6f0;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00de1f58;
void fn_005e8290(s32, s32, s32);
s8 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
void fn_005871e0();
struct T {
    void fn_0048e3e0(s32, s32, s32, s32, s32, s32, s32);
    void fn_00585ab0(s8);
    void fn_005999a0(s32);
    s32 fn_005a0590(s32);
    s32 fn_006826d0(s32);
    void fn_00684230();
    void fn_007e9180(s32);
    void fn_009058b0(s32, s32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s8, s32, s32, s32); };
struct V5c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void call(); };

void T::fn_00585ab0(s8 a1)
{
    u8 whole_frame[1064];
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
    s8 v11;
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
    s8 v27;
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
    s8 v38;
    s8 v39;
    s32 v40;
    s32 v41;
    s8 v42;
    s32 v43;
    s32 v44;
    s8 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s8 v50;
    s8 v51;
    s32 v52;
    s8 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s8 v57;
    s32 v58;
    s8 v59;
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
    s32 v70;
    s8 v71;
    s32 v72;
    s32 v73;
    s32 v74;
    *(s8 *)&(*(s32 *)(whole_frame + 0)) = 4;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 1) = 1;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 2) = 2;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 3) = 0;
    *(s8 *)&(*(s32 *)(whole_frame + 8)) = 2;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 8)) + 1) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 8)) + 2) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 8)) + 3) = 0;
    v10 = fn_00945501(16, 7);
    if (v10 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4900, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1564);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v71 = 0;
    v74 = 0;
    v72 = v10;
    do {
        *(s32 *)v72 = *(s32 *)((T *)*(s32 *)(v74 + *(s32 *)(self + 12)))->fn_006826d0(0);
        *(s8 *)(v72 + 6) = 0;
        *(s8 *)(v72 + 5) = v71;
        *(s8 *)(v72 + 4) = 0;
        v72 = v72 + 7;
        v73 = ((T *)*(s32 *)(v74 + *(s32 *)(self + 12)))->fn_006826d0(1);
        v74 = v74 + 4;
        *(s32 *)v72 = *(s32 *)v73;
        *(s8 *)(v72 + 6) = 1;
        *(s8 *)(v72 + 5) = v71;
        *(s8 *)(v72 + 4) = 0;
        v72 = v72 + 7;
        v71 = v71 + 1;
    } while (v71 < 8);
    v67 = 16;
    v69 = v10;
    do {
        v68 = 16;
        v70 = v10;
        do {
            if (*(s32 *)(*(s32 *)v69 + 83) == *(s32 *)(*(s32 *)v70 + 83)) {
                *(s8 *)(v69 + 4) += 1;
            }
            v70 = v70 + 7;
            v68 = v68 - 1;
        } while (v68 != 0);
        v69 = v69 + 7;
        v67 = v67 - 1;
    } while (v67 != 0);
    fn_00945333(v10, 16, 7, (u32)fn_005871e0);
    v65 = 16;
    v66 = v10;
    do {
        ((T *)*(s32 *)(*(s32 *)g_00ae28f0 + *(s8 *)(self + 80) * 4))->fn_007e9180(*(s32 *)v66);
        v66 = v66 + 7;
        v65 = v65 - 1;
    } while (v65 != 0);
    v8 = fn_00945501(16, 7);
    if (v8 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009c4900, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1609);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v9 = fn_00945501(16, 7);
    if (v9 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009c4900, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1617);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v55 = 0;
    v59 = 0;
    v62 = v10;
    do {
        if (*(s32 *)v62 != 0) {
            if (*(s8 *)(v62 + 6) == 0) {
                v64 = v59 * 7;
            } else {
                v64 = v59 * 7 + 7;
            }
            v63 = v64 + v8;
            *(s32 *)v63 = *(s32 *)v62;
            *(s16 *)(v63 + 4) = *(s16 *)(v62 + 4);
            *(s8 *)(v63 + 6) = *(s8 *)(v62 + 6);
            *(s32 *)v62 = 0;
            v57 = 0;
            while (v57 < 16) {
                if (v55 != v57) {
                    if (*(s8 *)(v62 + 5) != *(s8 *)(v10 + v57 * 7 + 5)) {
                    } else {
                        v58 = v59 * 7 + v8;
                        if (*(s32 *)v58 != 0) {
                            v61 = v57 * 7 + v10;
                            v58 = v59 * 7 + v8 + 7;
                            *(s32 *)v58 = *(s32 *)v61;
                            *(s16 *)(v58 + 4) = *(s16 *)(v61 + 4);
                        } else {
                            v60 = v57 * 7 + v10;
                            *(s32 *)v58 = *(s32 *)v60;
                            *(s16 *)(v58 + 4) = *(s16 *)(v60 + 4);
                        }
                        v56 = v57 * 8 + v10 - v57;
                        *(s8 *)(v58 + 6) = *(s8 *)(v56 + 6);
                        v59 = v59 + 2;
                        *(s32 *)v56 = 0;
                        break;
                    }
                }
                v57 = v57 + 1;
            }
        }
        v62 = v62 + 7;
        v55 = v55 + 1;
    } while (v55 < 16);
    v54 = 0;
    do {
        *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v54) = v54;
        v54 = v54 + 1;
    } while (v54 < 4);
    v28 = 16;
    v29 = v8;
    do {
        v41 = 4;
        v32 = 255;
        v49 = 5;
        v35 = *(s8 *)(v29 + 6);
        v39 = v35 != 0 ? 2 : 0;
        v34 = v35 != 0 ? 4 : 2;
        do {
            v51 = fn_0090cfc0(4);
            v53 = fn_0090cfc0(4);
            v50 = *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v51);
            v52 = (u32)&(*(s32 *)(whole_frame + 4)) + v53;
            *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v51) = *(s8 *)((u32)&(*(s32 *)(whole_frame + 4)) + v53);
            v49 = v49 - 1;
            *(s8 *)v52 = v50;
        } while (v49 != 0);
        v40 = 4;
        v33 = (u32)&(*(s32 *)(whole_frame + 4));
        v38 = v39;
        do {
            v45 = 0;
            v43 = 0;
            v42 = 0;
            v44 = *(s8 *)v33 * 4;
            while (v45 < 4) {
                v47 = v45 * 7 + v44 * 7;
                v48 = v47 + v9;
                v46 = *(s32 *)(v47 + v9);
                if (v46 != 0) {
                    v42 = v42 + 1;
                    if (*(s8 *)(v48 + 5) != *(s8 *)(v29 + 5) && *(s32 *)(v46 + 83) != *(s32 *)(*(s32 *)v29 + 83)) {
                        v38 = v39;
                    } else {
                        v43 = 1;
                        v38 = v39;
                        break;
                    }
                }
                v45 = v45 + 1;
            }
            if ((*(s32 *)(v38 * 7 + v44 * 7 + v9) == 0 || *(s32 *)(v34 * 7 + v44 * 7 + v9 - 7) == 0) && v43 == 0 && v42 < (s8)v41) {
                v41 = (u8)v42;
                v32 = *(u8 *)v33;
            }
            v33 = v33 + 1;
            v40 = v40 - 1;
        } while (v40 != 0);
        if ((s8)v32 != -1) {
            v31 = (s8)v32 * 4;
            v37 = v38 * 7 + v31 * 7;
            v36 = v37 + v9;
            if (*(s32 *)(v37 + v9) == 0) {
                *(s32 *)v36 = *(s32 *)v29;
                *(s16 *)(v36 + 4) = *(s16 *)(v29 + 4);
                *(s8 *)(v36 + 6) = *(s8 *)(v29 + 6);
            } else {
                v30 = v34 * 7 + v31 * 7 + v9 - 7;
                *(s32 *)v30 = *(s32 *)v29;
                *(s16 *)(v30 + 4) = *(s16 *)(v29 + 4);
                *(s8 *)(v30 + 6) = *(s8 *)(v29 + 6);
            }
            *(s32 *)v29 = 0;
        }
        v29 = v29 + 7;
        v28 = v28 - 1;
    } while (v28 != 0);
    v24 = 0;
    v25 = v8;
    while (v24 < 16) {
        if (*(s32 *)v25 != 0) {
            if (a1 >= 20) {
                v27 = 0;
                while (v27 < 16) {
                    if (*(s32 *)(v27 * 7 + v9) == 0) {
                        v26 = v27 * 7 + v9;
                        *(s32 *)v26 = *(s32 *)v25;
                        *(s16 *)(v26 + 4) = *(s16 *)(v25 + 4);
                        *(s8 *)(v26 + 6) = *(s8 *)(v25 + 6);
                        break;
                    }
                    v27 = v27 + 1;
                }
            } else {
                fn_009452ca(v9);
                fn_009452ca(v8);
                fn_009452ca(v10);
                ((T *)self)->fn_00585ab0((s8)(a1 + 1));
                return;
            }
        }
        v24 = v24 + 1;
        v25 = v25 + 7;
    }
    v7 = fn_00944e46(64);
    v20 = 16;
    v23 = v7;
    v21 = v9;
    do {
        v22 = v21 + 7;
        *(s32 *)v23 = *(s32 *)v21;
        v23 = v23 + 4;
        v20 = v20 - 1;
        v21 = v22;
    } while (v20 != 0);
    v11 = 0;
    while (v11 < 4) {
        v19 = v9 + v11 * 28;
        v17 = 4;
        do {
            v18 = *(s32 *)v19;
            ((T *)g_00de1f58)->fn_009058b0(*(s32 *)(v18 + 83), 1);
            ((T *)((T *)g_00ae2a38)->fn_005a0590(v18))->fn_005999a0(0x124f80);
            ((T *)self)->fn_0048e3e0(v18, 0x124f80, 0, -1, 1098, 0, -2);
            v19 = v19 + 7;
            v17 = v17 - 1;
        } while (v17 != 0);
        v16 = v11 + 8;
        v13 = ((V3c_0 *)self)->call(v16, (u32)&(*(s32 *)(whole_frame + 24)), (u32)&(*(s32 *)(whole_frame + 20)), 0);
        v14 = (u32)new fn_0068b100(self, 4, v11 * 16 + v7, 2, *(s32 *)(self + 4), v13, *&(*(s32 *)(whole_frame + 24)), 3, 1, 8, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 8)), *(s16 *)(self + 64), v16, *&(*(s32 *)(whole_frame + 20)), 15, 2, 0, 8, -1, 0, 2);
        v12 = v11 + 8;
        *(s32 *)(*(s32 *)(self + 12) + v12 * 4) = v14;
        if (*(s32 *)(*(s32 *)(self + 12) + v12 * 4) == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_009c4900, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1813);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        fn_009452ca(v13);
        *(s32 *)(self + 48) = v12;
        ((T *)*(s32 *)(*(s32 *)(self + 12) + v12 * 4))->fn_00684230();
        v11 = v11 + 1;
    }
    fn_009452ca(v10);
    fn_009452ca(v9);
    fn_009452ca(v8);
    fn_009452ca(v7);
    v1 = *(s32 *)(g_00adadfc + g_009cf6f0 * 4);
    if (v1 == 0) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_009c4900, v1, v1, (s32)file_name_7, (s32)file_type_8);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 1833);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v5 = *(s16 *)(v1 + 62) * 6 - 6;
    v2 = 0;
    do {
        v4 = v5 + *(s32 *)(v1 + 167);
        v5 = v5 - 6;
        v6 = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + v2))->fn_006826d0(2);
        *(s8 *)(v4 + 4) = 0;
        *(s32 *)v4 = v6;
        *(s8 *)(v4 + 5) = 0;
        *(s32 *)(*(s32 *)(v1 + 20) + *(s16 *)(v1 + 54) * 6) = *(s32 *)v4;
        *(s8 *)(*(s32 *)(v1 + 20) + *(s16 *)(v1 + 54) * 6 + 4) = 5;
        *(s16 *)(v1 + 54) += 1;
        *(s32 *)(*(s32 *)v4 + 475) = g_009cf6f0;
        v3 = ((T *)*(s32 *)(*(s32 *)(self + 12) + v2))->fn_006826d0(3);
        v2 = v2 + 4;
        *(s32 *)(*(s32 *)v3 + 475) = -1;
    } while (v2 < 32);
    ((V5c_1 *)v1)->call();
}
