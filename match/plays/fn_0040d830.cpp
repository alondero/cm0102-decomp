#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987b60[];
extern "C" s32 g_009cf200;
extern "C" s32 g_009cf234;
extern "C" s32 g_009cf238;
extern "C" s32 g_009cf264;
extern "C" s32 g_009cf298;
extern "C" s32 g_009cf340;
extern "C" u8 g_009cf34c[];
extern "C" u8 g_009cf354[];
extern "C" s32 g_009cf36c;
extern "C" s32 g_009cf370;
extern "C" s32 g_009cf374;
extern "C" s32 g_009cf378;
extern "C" u8 g_009cf380[];
extern "C" s32 g_009cf388;
extern "C" s32 g_009cf390;
extern "C" s32 g_009cf3ac;
extern "C" u8 g_009cf3b8[];
extern "C" s32 g_009cf3e0;
extern "C" s32 g_009cf3ec;
extern "C" s32 g_009cf404;
extern "C" s32 g_009cf40c;
extern "C" s32 g_009cf410;
extern "C" s32 g_009cf414;
extern "C" s32 g_009cf42c;
extern "C" s32 g_009cf43c;
extern "C" s32 g_009cf458;
extern "C" s32 g_009cf46c;
extern "C" s32 g_009cf484;
extern "C" s32 g_009cf48c;
extern "C" s32 g_009cf4b0;
extern "C" s32 g_009cf4b8;
extern "C" s32 g_009cf4bc;
extern "C" s32 g_009cf4c4;
extern "C" u8 g_009cf4e0[];
extern "C" s32 g_009cf4fc;
extern "C" s32 g_009cf508;
extern "C" s32 g_009cf518;
extern "C" s32 g_009cf660;
extern "C" s32 g_009cfa04;
extern "C" s32 g_009cfa0c;
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s8 fn_0040cba0(s32, s32, s32);
s32 fn_0040e7b0(s32);
void fn_004afbd0(s32, s32, s32);
s32 fn_004afd80(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct T {
    u32 fn_0040d830();
};

u32 T::fn_0040d830()
{
    u8 whole_frame[5528];
    s32 self = (s32)this;










    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s8 v8;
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
    *(s32 *)(self + 182) = 32;
    v54 = g_009cf264;
    v53 = g_009cf298;
    *(s32 *)(*(u8 (*)[44])(whole_frame + 48)) = g_009cf238;
    v52 = g_009cf340;
    *(s32 *)((*(u8 (*)[44])(whole_frame + 48)) + 4) = v54;
    *(s32 *)((*(u8 (*)[44])(whole_frame + 48)) + 8) = v53;
    *(s32 *)((*(u8 (*)[44])(whole_frame + 48)) + 12) = v52;
    v51 = g_009cf36c;
    v50 = g_009cf374;
    *(Words2 *)((*(u8 (*)[44])(whole_frame + 48)) + 16) = *(Words2 *)g_009cf34c;
    v49 = g_009cf388;
    *(s32 *)((*(u8 (*)[44])(whole_frame + 48)) + 24) = v51;
    v48 = g_009cf410;
    *(s32 *)((*(u8 (*)[44])(whole_frame + 48)) + 28) = v50;
    v47 = g_009cf3ac;
    *(s32 *)((*(u8 (*)[44])(whole_frame + 48)) + 32) = v49;
    *(s32 *)((*(u8 (*)[44])(whole_frame + 48)) + 36) = v48;
    *(s32 *)((*(u8 (*)[44])(whole_frame + 48)) + 40) = v47;
    v46 = g_009cf3e0;
    v45 = g_009cf3ec;
    *(Words2 *)(*(u8 (*)[8])(whole_frame + 92)) = *(Words2 *)g_009cf3b8;
    v44 = g_009cf404;
    *(s32 *)(*(u8 (*)[100])(whole_frame + 100)) = v46;
    v43 = g_009cf46c;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 4) = v45;
    v42 = g_009cf484;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 8) = v44;
    v41 = g_009cf48c;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 12) = v43;
    v40 = g_009cf4b8;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 16) = v42;
    v39 = g_009cf4c4;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 20) = v41;
    v38 = g_009cf42c;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 24) = v40;
    v37 = g_009cf508;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 28) = v39;
    v36 = g_009cf200;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 32) = v38;
    v35 = g_009cf234;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 36) = v37;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 40) = v36;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 44) = v35;
    v34 = g_009cf370;
    v33 = g_009cf378;
    *(Words2 *)((*(u8 (*)[100])(whole_frame + 100)) + 48) = *(Words2 *)g_009cf354;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 56) = v34;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 60) = v33;
    v32 = g_009cf390;
    v31 = g_009cf40c;
    *(Words2 *)((*(u8 (*)[100])(whole_frame + 100)) + 64) = *(Words2 *)g_009cf380;
    v30 = g_009cf414;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 72) = v32;
    v29 = g_009cf43c;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 76) = v31;
    v28 = g_009cf458;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 80) = v30;
    v27 = g_009cf4b0;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 84) = v29;
    v26 = g_009cf4bc;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 88) = v28;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 92) = v27;
    *(s32 *)((*(u8 (*)[100])(whole_frame + 100)) + 96) = v26;
    *(s32 *)(*(u8 (*)[264])(whole_frame + 208)) = g_009cf4fc;
    *(s32 *)(*(u8 (*)[24])(whole_frame + 24)) = 0;
    *(s32 *)((*(u8 (*)[24])(whole_frame + 24)) + 4) = 0;
    *(s32 *)(*(u8 (*)[20])(whole_frame + 4)) = 0;
    *(s32 *)((*(u8 (*)[24])(whole_frame + 24)) + 8) = 0;
    *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 4) = 0;
    *(s32 *)((*(u8 (*)[24])(whole_frame + 24)) + 12) = 0;
    *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) = 0;
    *(s32 *)((*(u8 (*)[24])(whole_frame + 24)) + 16) = 0;
    *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) = 0;
    *(Words2 *)(*(u8 (*)[8])(whole_frame + 200)) = *(Words2 *)g_009cf4e0;
    v25 = g_009cf518;
    *(s16 *)((*(u8 (*)[24])(whole_frame + 24)) + 20) = 0;
    *(s16 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) = 0;
    *(s32 *)((*(u8 (*)[264])(whole_frame + 208)) + 4) = v25;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 22) = 0;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 18) = 0;
    v24 = fn_00945501(32, 4);
    *(s32 *)(self + 178) = v24;
    if (v24 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00987b60, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 577);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v23 = fn_004afd80(*(s32 *)(self + 4), 0);
    if (fn_0040e7b0(v23) == 0) {
        if (fn_0040cba0(v23, (u32)(*(u8 (*)[44])(whole_frame + 48)), 23) > -1) {
            *(s32 *)*(s32 *)(self + 178) = v23;
        } else {
            *(s32 *)(*(s32 *)(self + 178) + 64) = v23;
        }
    }
    v2 = 0;
    if (*(s8 *)(g_00ae23a8 + g_009cf36c * 290 + 284) != 0) {
        v20 = fn_004afd80(g_009cf660 * 107 + g_00ae23d0, 0);
        v22 = *(s32 *)(self + 178);
        if (v20 == *(s32 *)v22 || v20 == *(s32 *)(v22 + 64) || fn_0040e7b0(v20) != 0) {
            v20 = fn_004afd80(g_009cf660 * 107 + g_00ae23d0, 1);
            v21 = *(s32 *)(self + 178);
            v2 = 0;
            if (v20 != *(s32 *)v21) {
                v2 = 0;
                if (v20 != *(s32 *)(v21 + 64)) {
                    v2 = 0;
                    if (fn_0040e7b0(v20) != 0) {
                        goto L15_l;
                    }
                } else {
                    goto L15_l;
                }
            } else {
                goto L15_l;
            }
        }
        v2 = 0;
        if (v20 != 0) {
            *&(*(s32 *)(whole_frame + 728)) = v20;
            v2 = 1;
        }
    }
L15_l:;
    ;
    if (*(s8 *)(g_00ae23a8 + g_009cf484 * 290 + 284) != 0) {
        v17 = fn_004afd80(g_009cfa04 * 107 + g_00ae23d0, 0);
        v19 = *(s32 *)(self + 178);
        if (v17 == *(s32 *)v19 || v17 == *(s32 *)(v19 + 64) || fn_0040e7b0(v17) != 0) {
            v17 = fn_004afd80(g_009cfa04 * 107 + g_00ae23d0, 1);
            v18 = *(s32 *)(self + 178);
            if (v17 == *(s32 *)v18 || v17 == *(s32 *)(v18 + 64) || fn_0040e7b0(v17) != 0) {
                goto L24_l;
            }
        }
        if (v17 != 0) {
            *(s32 *)((u32)&(*(s32 *)(whole_frame + 728)) + (s16)v2++ * 4) = v17;
        }
    }
L24_l:;
    ;
    v12 = *(s32 *)g_00ae23b4;
    v11 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    if (v11 > 0) {
        v14 = g_009cfa0c;
        do {
            v16 = *(s32 *)(v12 + 83);
            if (v16 != 0) {
                v15 = *(s32 *)(v16 + 113);
                if (v15 != 0 && *(s32 *)v15 == v14 && (s16)v2 < 1200) {
                    v13 = *(s32 *)(self + 178);
                    if (v12 != *(s32 *)v13 && v12 != *(s32 *)(v13 + 64)) {
                        *(s32 *)((u32)&(*(s32 *)(whole_frame + 728)) + (s16)v2++ * 4) = v12;
                    }
                }
            }
            v12 = v12 + 581;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    fn_004afbd0((u32)(*(u8 (*)[4796])(whole_frame + 732)), v2 - 1, 40);
    v1 = (s16)v2;
    if (v1 > 0) {
        v4 = (u32)&(*(s32 *)(whole_frame + 728));
        do {
            v3 = *(s32 *)v4;
            v10 = fn_0040cba0(v3, (u32)(*(u8 (*)[44])(whole_frame + 48)), 23);
            if (v10 > -1) {
                v9 = (u32)(*(u8 (*)[24])(whole_frame + 24)) + v10;
                if (*(s8 *)((u32)(*(u8 (*)[24])(whole_frame + 24)) + v10) == 0 && fn_0040e7b0(v3) == 0) {
                    v6 = *(s32 *)(self + 178);
                    *(s8 *)v9 = 1;
                    if (*(s32 *)(v6 + 60) == 0) {
                        v5 = 0;
                        while (1) {
                            if (*(s32 *)(v6 + v5 * 4) != 0) {
                                v5 = v5 + 1;
                                if (v5 >= 16) {
                                    goto L53_l;
                                }
                            } else {
                                break;
                            }
                        }
                    } else {
                        goto L53_l;
                    }
                } else {
                    goto L53_l;
                }
            } else {
                v8 = fn_0040cba0(v3, (u32)((*(u8 (*)[100])(whole_frame + 100)) + 40), 19);
                if (v8 > -1) {
                    v7 = (u32)(*(u8 (*)[20])(whole_frame + 4)) + v8;
                    if (*(s8 *)((u32)(*(u8 (*)[20])(whole_frame + 4)) + v8) == 0 && fn_0040e7b0(v3) == 0) {
                        v6 = *(s32 *)(self + 178);
                        *(s8 *)v7 = 1;
                        if (*(s32 *)(v6 + 124) == 0) {
                            v5 = 16;
                            while (1) {
                                if (*(s32 *)(v6 + v5 * 4) != 0) {
                                    v5 = v5 + 1;
                                    if (v5 >= 32) {
                                        goto L53_l;
                                    }
                                } else {
                                    break;
                                }
                            }
                        } else {
                            goto L53_l;
                        }
                    } else {
                        goto L53_l;
                    }
                } else {
                    goto L53_l;
                }
            }
            *(s32 *)(v6 + v5 * 4) = v3;
        L53_l:;
            ;
            v4 = v4 + 4;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    return 1;
}
