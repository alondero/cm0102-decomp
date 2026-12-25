#include "match.h"
#include "classes.h"
void before() {}
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00a704f8[];
extern "C" u8 g_00a70520[];
extern "C" u8 g_00a70534[];
extern "C" u8 g_00a7054c[];
extern "C" u8 g_00a70574[];
extern "C" u8 g_00a7059c[];
extern "C" u8 g_00a705c4[];
extern "C" u8 g_00a705ec[];
extern "C" u8 g_00a70614[];
extern "C" u8 g_00a7063c[];
extern "C" u8 g_00a7069c[];
extern "C" u8 g_00a706f8[];
extern "C" u8 g_00a70754[];
extern "C" u8 g_00a707bc[];
extern "C" u8 g_00a70828[];
extern "C" u8 g_00a7088c[];
extern "C" u8 g_00a7089c[];
extern "C" u8 g_00a70908[];
extern "C" u8 g_00a7096c[];
extern "C" u8 g_00a709d0[];
extern "C" u8 g_00a70a44[];
extern "C" u8 g_00a70aac[];
extern "C" u8 g_00a70b20[];
extern "C" u8 g_00a70b8c[];
extern "C" u8 g_00a70bf0[];
extern "C" u8 g_00a70c54[];
extern "C" u8 g_00a70cc8[];
extern "C" u8 g_00a70d30[];
extern "C" u8 g_00a70da4[];
extern "C" u8 g_00a70e10[];
extern "C" u8 g_00a70e74[];
extern "C" u8 g_00a70ed8[];
extern "C" u8 g_00a70f4c[];
extern "C" u8 g_00a70fb4[];
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74448;
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
void fn_00616f20(u8, s32, s32, u8);
void fn_006181d0(s32, s32, s32, s8);
void fn_0066f4e0(s32, s32, ...);
void fn_007be670(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void fn_007e52c0(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004afa40();
    s32 fn_00785830(s8);
    s32 fn_007f6cd0(s8, s32);
};

void fn_007b81f0(s32 a1, s32 a2, s32 a3)
{
    u8 local_d4__0[200];
    u8 local_158__0[132];
    u8 local_434__0[200];
    u8 local_4fc__0[200];
    u8 local_555[8];
    s8 local_54d;
    u8 local_528[24];
    u8 local_36c[20];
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
    s8 v48;
    s8 v49;
    s8 v50;
    s8 v51;
    s8 v52;
    s8 v53;
    s8 v54;
    s8 v55;
    s8 v56;
    s8 v57;
    s8 v58;
    s8 v59;
    s8 v60;
    s8 v61;
    s8 v62;
    s32 v63;
    s32 v64;
    s8 v65;
    s8 v66;
    s8 v67;
    s8 v68;
    s8 v69;
    s8 v70;
    s8 v71;
    s8 v72;
    s8 v73;
    s8 v74;
    s8 v75;
    s8 v76;
    s8 v77;
    s8 v78;
    s8 v79;
    s8 v80;
    Held10 o_frame;
    *(s32 *)(local_528 + 16) = 0;
    if (a1 == 0 || a3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x13c5);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s8 *)local_555 = 1;
        *(s8 *)(local_555 + 1) = ((T *)a1)->fn_00785830(0);
        fn_007e52c0(a1, (u32)local_555, (u32)(u8 *)&o_frame);
        v34 = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
        v3 = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
        v17 = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
        v12 = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
        v10 = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
        v4 = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
        v2 = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
        v1 = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
        v27 = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
        if (v2 != 0) {
            if (v27 > 0) {
                *(s32 *)(local_528 + 20) = v27;
                v64 = (u32)((u8 *)&local_158__0 + 4);
                do {
                    *(s32 *)(v64 - 4) = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
                    *(s32 *)v64 = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
                    *(s32 *)(v64 + 4) = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
                    *(s32 *)(v64 + 8) = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
                    *(s32 *)(v64 + 12) = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
                    *(s32 *)(v64 + 16) = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
                    *(s16 *)(v64 + 20) = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
                    v64 = v64 + 26;
                    v63 = *(s32 *)(local_528 + 20) -= 1;
                } while (v63 != 0);
            }
            *(s8 *)(local_528 + 1) = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
            *(s8 *)local_528 = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
            *(s8 *)(local_528 + 2) = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
            *(s8 *)(local_528 + 10) = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
            *(s8 *)(local_528 + 5) = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
            *(s8 *)(local_528 + 6) = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
            *(s8 *)(local_528 + 7) = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
            *(s8 *)(local_528 + 9) = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
            *(s8 *)(local_528 + 3) = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
            *(s8 *)(local_528 + 4) = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
            *(s8 *)(local_528 + 11) = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
            v47 = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
            ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
            *(s8 *)(local_528 + 20) = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
            *(s8 *)(local_528 + 12) = ((T *)a1)->fn_00785830((*(s8 *)local_555)++);
            v29 = *(s32 *)g_00ae23b4;
            v28 = v29 + v1 * 581;
            *(s32 *)(local_528 + 16) = v29 + v47 * 581;
        } else {
            *(s8 *)(local_528 + 1) = 0;
            *(s8 *)local_528 = 0;
            *(s8 *)(local_528 + 2) = 0;
            *(s8 *)(local_528 + 10) = 0;
            *(s8 *)(local_528 + 5) = 0;
            *(s8 *)(local_528 + 6) = 0;
            *(s8 *)(local_528 + 7) = 0;
            *(s8 *)(local_528 + 9) = 0;
            *(s8 *)(local_528 + 3) = 0;
            *(s8 *)(local_528 + 4) = 0;
            *(s8 *)(local_528 + 11) = 0;
            *(s8 *)(local_528 + 20) = 0;
            v28 = 0;
        }
        ((T *)a3)->fn_004afa40();
        if (a2 != 0) {
            fn_0053e140(*(s32 *)&o_frame, *(s32 *)((u8 *)&o_frame + 4), *(s32 *)((u8 *)&o_frame + 8), (u32)local_434__0, 200, 1, *(s32 *)((u8 *)&o_frame + 12));
            if (v17 > -1) {
                v45 = v17 * 290;
                fn_006181d0(v45 + g_00ae23a8, (u32)local_4fc__0, 200, 1);
                if (v3 != 0) {
                    if (v34 == 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70fb4, *(s8 *)(v45 + g_00ae23a8 + 55), *(s8 *)(v45 + g_00ae23a8 + 55), (u32)local_434__0, (u32)local_4fc__0);
                        goto L24_l;
                    }
                    v46 = *(s8 *)(v45 + g_00ae23a8 + 55);
                    if (v34 == 1) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70f4c, v46, v46, (u32)local_434__0, (u32)local_4fc__0);
                        goto L24_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70ed8, v46, v46, (u32)local_434__0, (u32)local_4fc__0, v34);
                } else {
                    if (v34 == 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70e74, *(s8 *)(v45 + g_00ae23a8 + 55), *(s8 *)(v45 + g_00ae23a8 + 55), (u32)local_434__0, (u32)local_4fc__0);
                        goto L24_l;
                    }
                    v44 = *(s8 *)(v45 + g_00ae23a8 + 55);
                    if (v34 == 1) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70e10, v44, v44, (u32)local_434__0, (u32)local_4fc__0);
                        goto L24_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70da4, v44, v44, (u32)local_434__0, v34, (u32)local_4fc__0);
                }
            L24_l:;
                ;
                ((T *)a3)->fn_004ae660((u32)g_00de1f64);
                v43 = *(s32 *)((u8 *)&o_frame + 12);
                if (v43 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v43 * 110, *(s32 *)&o_frame, *(s32 *)((u8 *)&o_frame + 4), *(s32 *)((u8 *)&o_frame + 8), (u32)((u8 *)&o_frame + 16)) != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_434__0, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame + 12) * 110);
                    v41 = ((T *)g_00b74448)->fn_007f6cd0(*(s8 *)(s32 *)(local_555 + 1), 0);
                    v42 = *(s32 *)(v41 + 384);
                    if (v42 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v42 * 110, *(s32 *)(v41 + 372), *(s32 *)(v41 + 376), *(s32 *)(v41 + 380), v41 + 388) != 0) {
                        v40 = *(s32 *)g_00ae23bc + *(s32 *)(v41 + 384) * 110;
                    } else {
                        v40 = 0;
                    }
                    if (v40 == *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame + 12) * 110) {
                        ((T *)a3)->fn_004ae8a0((u32)local_4fc__0, 2020, *(s8 *)(local_555 + 1));
                    }
                }
                return;
            }
            if (v12 > -1) {
                fn_00616f20(v12, (u32)local_4fc__0, 200, 1);
                if (v3 != 0) {
                    if (v34 == 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70d30, 100, 100, (u32)local_434__0, (u32)local_4fc__0);
                    } else if (v34 == 1) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70cc8, 100, 100, (u32)local_434__0, (u32)local_4fc__0);
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70c54, 100, 100, (u32)local_434__0, (u32)local_4fc__0, v34);
                    }
                } else if (v34 == 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70bf0, 100, 100, (u32)local_434__0, (u32)local_4fc__0);
                } else if (v34 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70b8c, 100, 100, (u32)local_434__0, (u32)local_4fc__0);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70b20, 100, 100, (u32)local_434__0, v34, (u32)local_4fc__0);
                }
            } else {
                if (v10 > -1) {
                    v38 = g_00ae23d0 + v10 * 107;
                    strcpy((s8 *)local_4fc__0, (s8 *)(v38 + 4));
                    if (v3 != 0) {
                        if (v34 == 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70aac, *(s8 *)(v38 + 55), *(s8 *)(v38 + 55), (u32)local_434__0, (u32)local_4fc__0);
                            goto L61_l;
                        }
                        v39 = *(s8 *)(v38 + 55);
                        if (v34 == 1) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70a44, v39, v39, (u32)local_434__0, (u32)local_4fc__0);
                            goto L61_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a709d0, v39, v39, (u32)local_434__0, (u32)local_4fc__0, v34);
                    } else {
                        if (v34 == 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7096c, *(s8 *)(v38 + 55), *(s8 *)(v38 + 55), (u32)local_434__0, (u32)local_4fc__0);
                            goto L61_l;
                        }
                        v37 = *(s8 *)(v38 + 55);
                        if (v34 == 1) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70908, v37, v37, (u32)local_434__0, (u32)local_4fc__0);
                            goto L61_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7089c, v37, v37, (u32)local_434__0, v34, (u32)local_4fc__0);
                    }
                L61_l:;
                    ;
                    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
                    v36 = *(s32 *)((u8 *)&o_frame + 12);
                    if (v36 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v36 * 110, *(s32 *)&o_frame, *(s32 *)((u8 *)&o_frame + 4), *(s32 *)((u8 *)&o_frame + 8), (u32)((u8 *)&o_frame + 16)) != 0) {
                        ((T *)a3)->fn_004ae8a0((u32)local_434__0, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame + 12) * 110);
                        v5 = ((T *)g_00b74448)->fn_007f6cd0(*(s8 *)(s32 *)(local_555 + 1), 0);
                        goto L143_l;
                    }
                    return;
                }
                if (v4 != 0) {
                    fn_0066f4e0((u32)local_4fc__0, (u32)g_00a7088c);
                    if (v3 != 0) {
                        if (v34 == 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70828, (u32)local_434__0, (u32)local_4fc__0);
                            goto L82_l;
                        }
                        if (v34 == 1) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a707bc, (u32)local_434__0, (u32)local_4fc__0);
                            goto L82_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70754, (u32)local_434__0, (u32)local_4fc__0, v34);
                    } else {
                        if (v34 == 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a706f8, (u32)local_434__0, (u32)local_4fc__0);
                            goto L82_l;
                        }
                        if (v34 == 1) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7069c, (u32)local_434__0, (u32)local_4fc__0);
                            goto L82_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7063c, (u32)local_434__0, v34, (u32)local_4fc__0);
                    }
                } else {
                    if (v2 == 0) {
                        {
                            u8 file_name_1[256];
                            u8 file_type_2[256];
                            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1570);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        return;
                    }
                    strcpy((s8 *)local_4fc__0, (s8 *)(*(s32 *)g_00ae23b4 + v1 * 581 + 56));
                    *&local_54d = 0;
                    fn_007be670((u32)g_00de1f64, *(s32 *)(local_528 + 16), v28, *(s32 *)(local_528 + 20), (u32)local_528, v27, (u32)local_158__0, (u32)local_36c, (u32)&local_54d);
                    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
                    if (v27 > 0) {
                        *(s32 *)(local_528 + 16) = v27;
                        v25 = (u32)((u8 *)&local_158__0 + 4);
                        do {
                            v26 = (u32)local_36c;
                            for (v22 = 0; v22 < *&local_54d; v22 = v22 + 1, v26 = v26 + 4) {
                                v24 = *(s32 *)v25;
                                if (v24 < 0 || v24 > *(s32 *)g_00ae2364) {
                                    {
                                        u8 file_name_3[256];
                                        u8 file_type_4[256];
                                        fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x1540);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else if (v24 == *(s32 *)v26) {
                                    v23 = *(s32 *)g_00ae23bc + v24 * 110;
                                    fn_0053e140(*(s32 *)(v25 + 4), *(s32 *)(v25 + 8), *(s32 *)(v25 + 12), (u32)local_d4__0, 200, 1, v24);
                                    if (fn_0053e990(v23, *(s32 *)(v25 + 4), *(s32 *)(v25 + 8), *(s32 *)(v25 + 12), 0) != 0) {
                                        ((T *)a3)->fn_004ae8a0((u32)local_d4__0, 2007, v23);
                                    }
                                }
                            }
                            v25 = v25 + 26;
                            v21 = *(s32 *)(local_528 + 16) -= 1;
                        } while (v21 != 0);
                    }
                    v20 = *(s32 *)((u8 *)&o_frame + 12);
                    if (v20 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v20 * 110, *(s32 *)&o_frame, *(s32 *)((u8 *)&o_frame + 4), *(s32 *)((u8 *)&o_frame + 8), (u32)((u8 *)&o_frame + 16)) != 0) {
                        ((T *)a3)->fn_004ae8a0((u32)local_434__0, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame + 12) * 110);
                        v18 = ((T *)g_00b74448)->fn_007f6cd0(*(s8 *)(s32 *)(local_555 + 1), 0);
                        v19 = *(s32 *)(v18 + 384);
                        if (v19 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v19 * 110, *(s32 *)(v18 + 372), *(s32 *)(v18 + 376), *(s32 *)(v18 + 380), v18 + 388) != 0) {
                            v35 = *(s32 *)g_00ae23bc + *(s32 *)(v18 + 384) * 110;
                            goto L65_l;
                        }
                        goto L64_l;
                    }
                    return;
                }
            }
        L82_l:;
            ;
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            v33 = *(s32 *)((u8 *)&o_frame + 12);
            if (v33 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v33 * 110, *(s32 *)&o_frame, *(s32 *)((u8 *)&o_frame + 4), *(s32 *)((u8 *)&o_frame + 8), (u32)((u8 *)&o_frame + 16)) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_434__0, 2007, *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame + 12) * 110);
                v31 = ((T *)g_00b74448)->fn_007f6cd0(*(s8 *)(s32 *)(local_555 + 1), 0);
                v32 = *(s32 *)(v31 + 384);
                if (v32 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v32 * 110, *(s32 *)(v31 + 372), *(s32 *)(v31 + 376), *(s32 *)(v31 + 380), v31 + 388) != 0) {
                    v30 = *(s32 *)g_00ae23bc + *(s32 *)(v31 + 384) * 110;
                    goto L88_l;
                }
                goto L87_l;
            }
            return;
        }
        if (v17 > -1) {
            v16 = v17 * 290;
            fn_006181d0(v16 + g_00ae23a8, (u32)local_4fc__0, 200, 1);
            if (v3 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70614, *(s8 *)(v16 + g_00ae23a8 + 55), *(s8 *)(v16 + g_00ae23a8 + 55), (u32)local_4fc__0);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a705ec, *(s8 *)(v16 + g_00ae23a8 + 55), *(s8 *)(v16 + g_00ae23a8 + 55), (u32)local_4fc__0);
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            v15 = *(s32 *)((u8 *)&o_frame + 12);
            if (v15 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v15 * 110, *(s32 *)&o_frame, *(s32 *)((u8 *)&o_frame + 4), *(s32 *)((u8 *)&o_frame + 8), (u32)((u8 *)&o_frame + 16)) != 0) {
                v13 = ((T *)g_00b74448)->fn_007f6cd0(*(s8 *)(s32 *)(local_555 + 1), 0);
            } else {
                return;
            }
        } else if (v12 > -1) {
            fn_00616f20(v12, (u32)local_4fc__0, 200, 1);
            if (v3 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a705c4, 100, 100, (u32)local_4fc__0);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7059c, 100, 100, (u32)local_4fc__0);
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            v11 = *(s32 *)((u8 *)&o_frame + 12);
            if (v11 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v11 * 110, *(s32 *)&o_frame, *(s32 *)((u8 *)&o_frame + 4), *(s32 *)((u8 *)&o_frame + 8), (u32)((u8 *)&o_frame + 16)) != 0) {
                v13 = ((T *)g_00b74448)->fn_007f6cd0(*(s8 *)(s32 *)(local_555 + 1), 0);
            } else {
                return;
            }
        } else {
            if (v10 > -1) {
                v9 = g_00ae23d0 + v10 * 107;
                strcpy((s8 *)local_4fc__0, (s8 *)(v9 + 4));
                v8 = *(s8 *)(v9 + 55);
                if (v3 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70574, v8, v8, (u32)local_4fc__0);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7054c, v8, v8, (u32)local_4fc__0);
                }
                ((T *)a3)->fn_004ae660((u32)g_00de1f64);
                v7 = *(s32 *)((u8 *)&o_frame + 12);
                if (v7 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v7 * 110, *(s32 *)&o_frame, *(s32 *)((u8 *)&o_frame + 4), *(s32 *)((u8 *)&o_frame + 8), (u32)((u8 *)&o_frame + 16)) != 0) {
                    v5 = ((T *)g_00b74448)->fn_007f6cd0(*(s8 *)(s32 *)(local_555 + 1), 0);
                    goto L143_l;
                }
                return;
            }
            if (v4 != 0) {
                if (v3 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70534);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a70520);
                }
            } else {
                if (v2 == 0) {
                    {
                        u8 file_name_5[256];
                        u8 file_type_6[256];
                        fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_5, (s32)file_type_6);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x15f0);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a704f8, *(s8 *)(*(s32 *)g_00ae23b4 + v1 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v1 * 581 + 82), *(s32 *)g_00ae23b4 + v1 * 581 + 56);
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            return;
        }
        v14 = *(s32 *)(v13 + 384);
        if (v14 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v14 * 110, *(s32 *)(v13 + 372), *(s32 *)(v13 + 376), *(s32 *)(v13 + 380), v13 + 388) != 0) {
            v30 = *(s32 *)g_00ae23bc + *(s32 *)(v13 + 384) * 110;
            goto L88_l;
        }
        goto L87_l;
    L64_l:;
        ;
        v35 = 0;
    L65_l:;
        ;
        if (v35 == *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame + 12) * 110) {
            ((T *)a3)->fn_004ae8a0((u32)local_4fc__0, 2020, *(s8 *)(local_555 + 1));
            return;
        }
        return;
    L87_l:;
        ;
        v30 = 0;
    L88_l:;
        ;
        if (v30 == *(s32 *)g_00ae23bc + *(s32 *)((u8 *)&o_frame + 12) * 110) {
            ((T *)a3)->fn_004ae8a0((u32)local_4fc__0, 2020, *(s8 *)(local_555 + 1));
            return;
        }
        return;
    L143_l:;
        ;
        v6 = *(s32 *)(v5 + 384);
        if (v6 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v6 * 110, *(s32 *)(v5 + 372), *(s32 *)(v5 + 376), *(s32 *)(v5 + 380), v5 + 388) != 0) {
            v35 = *(s32 *)g_00ae23bc + *(s32 *)(v5 + 384) * 110;
            goto L65_l;
        }
        goto L64_l;
    }
}
