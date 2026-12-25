#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987a40[];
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
extern "C" s32 g_009cf65c;
extern "C" s32 g_009cfa00;
extern "C" s32 g_009cfa0c;
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
s32 fn_004afd80(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct T {
    u32 fn_0040b950();
};

u32 T::fn_0040b950()
{
    u8 whole_frame[5528];
    s32 self = (s32)this;










    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s8 v12;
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
    s32 v55;
    s32 v56;
    s32 v57;
    *(s32 *)(self + 182) = 32;
    v57 = g_009cf264;
    v56 = g_009cf298;
    *(s32 *)(*(u8 (*)[40])(whole_frame + 48)) = g_009cf238;
    v55 = g_009cf340;
    *(s32 *)((*(u8 (*)[40])(whole_frame + 48)) + 4) = v57;
    *(s32 *)((*(u8 (*)[40])(whole_frame + 48)) + 8) = v56;
    *(s32 *)((*(u8 (*)[40])(whole_frame + 48)) + 12) = v55;
    v54 = g_009cf36c;
    v53 = g_009cf374;
    *(Words2 *)((*(u8 (*)[40])(whole_frame + 48)) + 16) = *(Words2 *)g_009cf34c;
    v52 = g_009cf388;
    *(s32 *)((*(u8 (*)[40])(whole_frame + 48)) + 24) = v54;
    v51 = g_009cf3ac;
    *(s32 *)((*(u8 (*)[40])(whole_frame + 48)) + 28) = v53;
    *(s32 *)((*(u8 (*)[40])(whole_frame + 48)) + 32) = v52;
    *(s32 *)((*(u8 (*)[40])(whole_frame + 48)) + 36) = v51;
    v50 = g_009cf3e0;
    v49 = g_009cf3ec;
    *(Words2 *)(*(u8 (*)[8])(whole_frame + 88)) = *(Words2 *)g_009cf3b8;
    v48 = g_009cf404;
    *(s32 *)(*(u8 (*)[104])(whole_frame + 96)) = v50;
    v47 = g_009cf46c;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 4) = v49;
    v46 = g_009cf484;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 8) = v48;
    v45 = g_009cf48c;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 12) = v47;
    v44 = g_009cf4b8;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 16) = v46;
    v43 = g_009cf4c4;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 20) = v45;
    v42 = g_009cf42c;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 24) = v44;
    v41 = g_009cf508;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 28) = v43;
    v40 = g_009cf410;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 32) = v42;
    v39 = g_009cf200;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 36) = v41;
    v38 = g_009cf234;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 40) = v40;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 44) = v39;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 48) = v38;
    v37 = g_009cf370;
    v36 = g_009cf378;
    *(Words2 *)((*(u8 (*)[104])(whole_frame + 96)) + 52) = *(Words2 *)g_009cf354;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 60) = v37;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 64) = v36;
    v35 = g_009cf390;
    v34 = g_009cf40c;
    *(Words2 *)((*(u8 (*)[104])(whole_frame + 96)) + 68) = *(Words2 *)g_009cf380;
    v33 = g_009cf414;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 76) = v35;
    v32 = g_009cf43c;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 80) = v34;
    v31 = g_009cf458;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 84) = v33;
    v30 = g_009cf4b0;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 88) = v32;
    v29 = g_009cf4bc;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 92) = v31;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 96) = v30;
    *(s32 *)((*(u8 (*)[104])(whole_frame + 96)) + 100) = v29;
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
    v28 = g_009cf518;
    *(s16 *)((*(u8 (*)[24])(whole_frame + 24)) + 20) = 0;
    *(s16 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) = 0;
    *(s32 *)((*(u8 (*)[264])(whole_frame + 208)) + 4) = v28;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 22) = 0;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 18) = 0;
    v27 = fn_00945501(32, 4);
    *(s32 *)(self + 178) = v27;
    if (v27 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00987a40, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 649);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v11 = fn_004afd80(*(s32 *)(self + 4), 0);
    v25 = -1;
    v25 = -1;
    if (v11 != 0) {
        v26 = *(s32 *)(v11 + 83);
        if (v26 != 0) {
            v25 = *(s32 *)v26;
        }
    }
    v12 = 0;
    while (v12 < 23) {
        if (v25 == *(s32 *)((u32)(*(u8 (*)[40])(whole_frame + 48)) + v12 * 4)) {
            if (v12 > -1) {
                *(s32 *)*(s32 *)(self + 178) = v11;
                goto L9_l;
            }
            break;
        }
        v12 = v12 + 1;
    }
    *(s32 *)(*(s32 *)(self + 178) + 64) = v11;
L9_l:;
    ;
    v2 = 0;
    if (*(s8 *)(g_00ae23a8 + g_009cf36c * 290 + 284) != 0) {
        v23 = fn_004afd80(g_009cf65c * 107 + g_00ae23d0, 0);
        v24 = *(s32 *)(self + 178);
        if (v23 == *(s32 *)v24 || v23 == *(s32 *)(v24 + 64)) {
            v23 = fn_004afd80(g_009cf65c * 107 + g_00ae23d0, 1);
        }
        *&(*(s32 *)(whole_frame + 728)) = v23;
        v2 = 1;
    }
    if (*(s8 *)(g_00ae23a8 + g_009cf484 * 290 + 284) != 0) {
        v21 = fn_004afd80(g_009cfa00 * 107 + g_00ae23d0, 0);
        v22 = *(s32 *)(self + 178);
        if (v21 == *(s32 *)v22 || v21 == *(s32 *)(v22 + 64)) {
            v21 = fn_004afd80(g_009cfa00 * 107 + g_00ae23d0, 1);
        }
        *(s32 *)((u32)&(*(s32 *)(whole_frame + 728)) + (s16)v2++ * 4) = v21;
    }
    v16 = *(s32 *)g_00ae23b4;
    v15 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    if (v15 > 0) {
        v18 = g_009cfa0c;
        do {
            v20 = *(s32 *)(v16 + 83);
            if (v20 != 0) {
                v19 = *(s32 *)(v20 + 113);
                if (v19 != 0 && *(s32 *)v19 == v18 && (s16)v2 < 1200) {
                    v17 = *(s32 *)(self + 178);
                    if (v16 != *(s32 *)v17 && v16 != *(s32 *)(v17 + 64)) {
                        *(s32 *)((u32)&(*(s32 *)(whole_frame + 728)) + (s16)v2++ * 4) = v16;
                    }
                }
            }
            v16 = v16 + 581;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    fn_004afbd0((u32)(*(u8 (*)[4796])(whole_frame + 732)), v2 - 1, 40);
    v1 = (s16)v2;
    if (v1 > 0) {
        v4 = (u32)&(*(s32 *)(whole_frame + 728));
        do {
            v3 = *(s32 *)v4;
            v13 = -1;
            v13 = -1;
            if (v3 != 0) {
                v14 = *(s32 *)(v3 + 83);
                if (v14 != 0) {
                    v13 = *(s32 *)v14;
                }
            }
            v10 = 0;
            while (v10 < 23) {
                if (v13 == *(s32 *)((u32)(*(u8 (*)[40])(whole_frame + 48)) + v10 * 4)) {
                    if (v10 > -1) {
                        if (*(s8 *)((u32)(*(u8 (*)[24])(whole_frame + 24)) + v10) == 0) {
                            v6 = *(s32 *)(self + 178);
                            *(s8 *)((u32)(*(u8 (*)[24])(whole_frame + 24)) + v10) = 1;
                            if (*(s32 *)(v6 + 60) == 0) {
                                v5 = 0;
                                while (v5 < 16) {
                                    if (*(s32 *)(v6 + v5 * 4) == 0) {
                                        goto L61_l;
                                    }
                                    v5 = v5 + 1;
                                }
                                goto L62_l;
                            }
                            goto L62_l;
                        }
                        goto L62_l;
                    }
                    break;
                }
                v10 = v10 + 1;
            }
            v8 = -1;
            v8 = -1;
            if (v3 != 0) {
                v9 = *(s32 *)(v3 + 83);
                if (v9 != 0) {
                    v8 = *(s32 *)v9;
                }
            }
            v7 = 0;
            while (v7 < 19) {
                if (v8 == *(s32 *)((u32)((*(u8 (*)[104])(whole_frame + 96)) + 44) + v7 * 4)) {
                    if (v7 > -1 && *(s8 *)((u32)(*(u8 (*)[20])(whole_frame + 4)) + v7) == 0) {
                        v6 = *(s32 *)(self + 178);
                        *(s8 *)((u32)(*(u8 (*)[20])(whole_frame + 4)) + v7) = 1;
                        if (*(s32 *)(v6 + 124) == 0) {
                            v5 = 16;
                            while (v5 < 32) {
                                if (*(s32 *)(v6 + v5 * 4) == 0) {
                                    goto L61_l;
                                }
                                v5 = v5 + 1;
                            }
                            goto L62_l;
                        }
                        goto L62_l;
                    }
                    goto L62_l;
                }
                v7 = v7 + 1;
            }
            goto L62_l;
        L61_l:;
            ;
            *(s32 *)(v6 + v5 * 4) = v3;
        L62_l:;
            ;
            v4 = v4 + 4;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    return 1;
}
