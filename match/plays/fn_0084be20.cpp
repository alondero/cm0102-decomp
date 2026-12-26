#include "match.h"
#include "never_set.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8278c[];
extern "C" s32 g_00ad9c60;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00b63d28;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b6b7c0;
extern "C" s32 g_00b74318;
extern "C" s32 g_00b74350;
extern "C" s8 g_00dd7160;
extern "C" u8 g_00dd7168[];
extern "C" u8 g_00dd7287[];
extern "C" s32 g_00de1f54;
extern "C" s32 g_00de2f70;
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_0094627a(s32);
extern "C" void __stdcall fn_009463af(s32, s32, s32, s32, s32);
struct fn_006b7e50 { u8 body[0xf63b]; fn_006b7e50(); };
void fn_00453c10();
void fn_00453c30();
void fn_0084c500();
struct T {
    void fn_004134c0(s32, s32);
    void fn_004ca6d0(s32, s32);
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    s8 fn_0054cfb0();
    s16 fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_0062c080(s32, s32);
    s8 fn_0062c400(s32);
    s8 fn_006b7f20(s32, s32, s32, s32);
    void fn_006b97a0();
    void fn_006b98c0(s32);
    void fn_00729ff0(s32, s32, s32);
    s32 fn_007757d0(s32, s32, s32, s32, s32);
    void fn_007c0d70(s32, s32);
    u32 fn_0084be20();
    void fn_008c39f0(s32, s32);
    void fn_0090d2f0(s32, s32, s32);
    void fn_0090d6b0(s32);
};

u32 T::fn_0084be20()
{
    u8 whole_frame[720];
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
    s8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s8 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s8 v28;
    s8 v29;
    s32 v30;
    s32 v31;
    s8 v32;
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
    s8 v57;
    NEVER_SET(*(u16 *)((*(u8 (*)[79])(whole_frame + 20)) + 56), 0x2a20);
    NEVER_SET(*(u8 *)((*(u8 (*)[79])(whole_frame + 20)) + 78), 0x51);
    v57 = g_00dd7160;
    if ((s8)(v57 & 1) == 0) {
        g_00dd7160 = v57 | 1;
        fn_009463af((u32)g_00dd7287, 1573, 2, (u32)fn_00453c30, (u32)fn_00453c10);
        fn_0094627a((u32)fn_0084c500);
    }
    for (v47 = 0; v47 < *(s32 *)self; v47 = v47 + 1) {
        v50 = fn_0090cfc0(*(s32 *)self);
        do {
            v55 = v50 - fn_0090cfc0(*(s32 *)self / 150);
            v54 = v55 + fn_0090cfc0(*(s32 *)self / 150);
        } while (v54 < 0 || v54 >= *(s32 *)self);
        v51 = fn_0090cfc0(*(s32 *)(*(s32 *)(self + 4) + v50 * 68));
        v56 = fn_0090cfc0(*(s32 *)(*(s32 *)(self + 4) + v54 * 68));
        v52 = *(s32 *)(self + 4);
        v49 = v50 * 17 + v51;
        v48 = *(s32 *)(v52 + v49 * 4 + 4);
        v53 = v54 * 68 + v56 * 4 + 4;
        *(s32 *)(v52 + v49 * 4 + 4) = *(s32 *)(v53 + v52);
        *(s32 *)(v53 + *(s32 *)(self + 4)) = v48;
    }
    v2 = 0;
    for (v1 = 0; v1 < *(s32 *)self; v1 = v1 + 1, v2 = v2 + 68) {
        if (*(s16 *)g_00ae2c90 % 7 == v1 % 7 && (((T *)(u32)g_00ae2c90)->fn_0054cfb0() <= 4 || ((T *)(u32)g_00ae2c90)->fn_0054cfb0() >= 7)) {
            v12 = 0;
            v30 = 0;
            v12 = 0;
            v20 = v2;
            if (*(s32 *)(*(s32 *)(self + 4) + v2) > 0) {
                v46 = v2 + 4;
                v36 = (u32)&(*(s32 *)(whole_frame + 132));
                do {
                    *(s32 *)v36 = *(s32 *)(v46 + *(s32 *)(self + 4));
                    Date o_frame_10 = ((T *)(u32)g_00ae2c90)->fn_0054c8e0(2);
                    v43 = (u32)&o_frame_10;
                    v42 = *(s32 *)v43;
                    v45 = *(s32 *)(v43 + 4);
                    Date o_frame_8 = *(Date *)(s32 *)v43;
                    Date o_frame_18 = ((T *)(u32)g_00ae2c90)->fn_0054c5b0(3);
                    v41 = (u32)&o_frame_18;
                    v40 = *(s32 *)v41;
                    v44 = *(s32 *)(v41 + 4);
                    Date o_frame_0 = *(Date *)(s32 *)v41;
                    v35 = *(s32 *)v36;
                    if (((T *)g_00ae2a58)->fn_005acbe0(v42, *(s32 *)((u8 *)&o_frame_8 + 2), v40, *(s32 *)((u8 *)&o_frame_0 + 2), v35, 0, -1, -2, -1) == 0) {
                        v37 = *(s32 *)g_00ae23b4;
                        if (*(s32 *)(v37 + v35 * 581 + 83) != 0) {
                            v34 = v37 + v35 * 581;
                            v32 = 0;
                            v33 = 50;
                            v39 = v34 + 215;
                            do {
                                v38 = *(s32 *)v39;
                                if (v38 != 0 && *(s32 *)(v38 + 97) != 0 && ((T *)g_00b63d28)->fn_0062c400(v38) != 2 && ((T *)g_00b74318)->fn_007757d0(v38, (u32)g_00ae2c90, v34, 0, 0) == 0) {
                                    v32 = v32 + 1;
                                }
                                v39 = v39 + 4;
                                v33 = v33 - 1;
                            } while (v33 != 0);
                            v31 = (u32)&(*(s8 *)(whole_frame + 4)) + v30;
                            *(s8 *)v31 = v32;
                            goto L25_l;
                        }
                    }
                    v31 = (u32)&(*(s8 *)(whole_frame + 4)) + v30;
                    *(s8 *)v31 = -1;
                L25_l:;
                    ;
                    if (*(s8 *)v31 > 0) {
                        v12 = v12 + 1;
                    }
                    v46 = v46 + 4;
                    v30 = v30 + 1;
                    v36 = v36 + 4;
                } while (v30 < *(s32 *)(*(s32 *)(self + 4) + v2));
                v20 = v2;
            }
            v19 = *(s32 *)(*(s32 *)(self + 4) + v20);
            v21 = 0;
            if (v19 - 1 > 0) {
                v25 = (u32)&(*(s32 *)(whole_frame + 132));
                do {
                    v23 = (u32)&(*(s8 *)(whole_frame + 4)) + v21;
                    v22 = v23 - (u32)&(*(s8 *)(whole_frame + 4)) + 1;
                    if (v22 < v19) {
                        v26 = v25 + 4;
                        do {
                            v28 = *(s8 *)v23;
                            v29 = *(s8 *)((u32)&(*(s8 *)(whole_frame + 4)) + v22);
                            if (v28 < v29) {
                                *(s8 *)v23 = v29;
                                v27 = *(s32 *)v26;
                                *(s8 *)((u32)&(*(s8 *)(whole_frame + 4)) + v22) = v28;
                                v24 = *(s32 *)v25;
                                *(s32 *)v25 = v27;
                                *(s32 *)v26 = v24;
                            }
                            v22 = v22 + 1;
                            v26 = v26 + 4;
                        } while (v22 < v19);
                    }
                    v21 = v21 + 1;
                    v25 = v25 + 4;
                } while (v21 < v19 - 1);
            }
            for (v13 = 0; v13 < v12 * v12; v13 = v13 + 1) {
                if (v12 <= 2) {
                    break;
                }
                v15 = fn_0090cfc0(v12);
                v17 = fn_0090cfc0(v12);
                v18 = *(s8 *)((u32)&(*(s8 *)(whole_frame + 4)) + v15);
                *(s8 *)((u32)&(*(s8 *)(whole_frame + 4)) + v15) = *(s8 *)((u32)&(*(s8 *)(whole_frame + 4)) + v17);
                v14 = *(s32 *)((u32)&(*(s32 *)(whole_frame + 132)) + v15 * 4);
                *(s8 *)((u32)&(*(s8 *)(whole_frame + 4)) + v17) = v18;
                v16 = (u32)&(*(s32 *)(whole_frame + 132)) + v17 * 4;
                *(s32 *)((u32)&(*(s32 *)(whole_frame + 132)) + v15 * 4) = *(s32 *)v16;
                *(s32 *)v16 = v14;
            }
            v3 = 0;
            if (*(s32 *)(*(s32 *)(self + 4) + v2) - 1 > 0) {
                v8 = (u32)(*(u8 (*)[60])(whole_frame + 136));
                do {
                    if (*(s8 *)((u32)&(*(s8 *)(whole_frame + 4)) + v3) <= 0 || *(s8 *)((u32)(*(u8 (*)[15])(whole_frame + 5)) + v3) <= -1) {
                        break;
                    }
                    v9 = *(s32 *)g_00ae23b4;
                    v7 = v9 + *(s32 *)v8;
                    v10 = *(s32 *)(v8 - 4) * 581 + v9;
                    *(Words2 *)((*(u8 (*)[79])(whole_frame + 20)) + 12) = *(Words2 *)(v8 - 4);
                    *(s32 *)((*(u8 (*)[79])(whole_frame + 20)) + 28) = v10;
                    *(s32 *)((*(u8 (*)[79])(whole_frame + 20)) + 32) = v7 + *(s32 *)((*(u8 (*)[79])(whole_frame + 20)) + 16) * 580;
                    v6 = g_00de2f70;
                    *(s32 *)(*(u8 (*)[79])(whole_frame + 20)) = -2;
                    *(s32 *)((*(u8 (*)[79])(whole_frame + 20)) + 20) = 0;
                    *(s8 *)((*(u8 (*)[79])(whole_frame + 20)) + 64) = 1;
                    *(s8 *)((*(u8 (*)[79])(whole_frame + 20)) + 65) = 1;
                    *(s32 *)((*(u8 (*)[79])(whole_frame + 20)) + 24) = 0;
                    *(s32 *)((*(u8 (*)[79])(whole_frame + 20)) + 4) = -1;
                    *(s8 *)((*(u8 (*)[79])(whole_frame + 20)) + 60) = 0;
                    *(s8 *)((*(u8 (*)[79])(whole_frame + 20)) + 58) = 2;
                    *(s8 *)((*(u8 (*)[79])(whole_frame + 20)) + 67) = 0;
                    *(s8 *)((*(u8 (*)[79])(whole_frame + 20)) + 68) = 0;
                    *(s8 *)((*(u8 (*)[79])(whole_frame + 20)) + 69) = -1;
                    *(s8 *)((*(u8 (*)[79])(whole_frame + 20)) + 70) = -1;
                    *(s8 *)((*(u8 (*)[79])(whole_frame + 20)) + 71) = -1;
                    *(s8 *)((*(u8 (*)[79])(whole_frame + 20)) + 72) = -1;
                    *(s8 *)((*(u8 (*)[79])(whole_frame + 20)) + 73) = -1;
                    *(s8 *)((*(u8 (*)[79])(whole_frame + 20)) + 74) = -1;
                    *(s8 *)((*(u8 (*)[79])(whole_frame + 20)) + 75) = -1;
                    *(s8 *)((*(u8 (*)[79])(whole_frame + 20)) + 76) = -1;
                    *(s8 *)((*(u8 (*)[79])(whole_frame + 20)) + 77) = 0;
                    ((T *)v6)->fn_0090d2f0((u32)(*(u8 (*)[79])(whole_frame + 20)), -2, 0);
                    v4 = (u32)new fn_006b7e50();
                    if (v4 == 0) {
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            fn_00944cff((u32)g_00a8278c, 0, 0, (s32)file_name, (s32)file_type);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 350);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                    } else if (((T *)v4)->fn_006b7f20((u32)(*(u8 (*)[79])(whole_frame + 20)), 1, 0, 0) != 0) {
                        ((T *)v4)->fn_006b98c0(-1);
                        ((T *)g_00b6b7c0)->fn_00729ff0(v4, (u32)g_00dd7168, 0);
                        ((T *)g_00b74350)->fn_007c0d70((u32)(*(u8 (*)[79])(whole_frame + 20)), (u32)g_00dd7168);
                        ((T *)*(s32 *)g_00ae1050)->fn_004ca6d0((u32)(*(u8 (*)[79])(whole_frame + 20)), (u32)g_00dd7168);
                        ((T *)g_00b63d28)->fn_0062c080((u32)(*(u8 (*)[79])(whole_frame + 20)), (u32)g_00dd7168);
                        ((T *)g_00ad9c60)->fn_004134c0((u32)(*(u8 (*)[79])(whole_frame + 20)), (u32)g_00dd7168);
                        ((T *)g_00de1f54)->fn_008c39f0((u32)(*(u8 (*)[79])(whole_frame + 20)), (u32)g_00dd7168);
                        ((T *)v4)->fn_006b97a0();
                        fn_00944c94(v4);
                        ((T *)g_00de2f70)->fn_0090d6b0((u32)(*(u8 (*)[79])(whole_frame + 20)));
                        v3 = v3 + 2;
                        v8 = v8 + 8;
                    }
                } while (v3 < *(s32 *)(*(s32 *)(self + 4) + v2) - 1);
            }
        }
    }
    return *(s32 *)self;
}
