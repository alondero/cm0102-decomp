#include "match.h"
#include "classes.h"
void before() {}
struct fn_005b27c0_005a53c0 { u8 body[0x18e3]; fn_005b27c0_005a53c0(); ~fn_005b27c0_005a53c0() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b908[];
extern "C" u8 g_00a8b940[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7110;
extern "C" s32 abs(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_005b50d0(s32);
    void fn_005b5290(s32, s32, s32);
    s32 fn_008985c0(s32);
};

s32 T::fn_008985c0(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
    u8 local_424[12];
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
    s32 v70;
    s32 v71;
    s32 v72;
    s32 v73;
    s32 v74;
    s32 v75;
    s32 v76;
    s32 v77;
    s32 v78;
    s32 v79;
    s32 v80;
    s8 v81;
    s32 v82;
    s32 v83;
    s32 v84;
    s32 v85;
    s32 v86;
    s32 v87;
    s32 v88;
    s32 v89;
    s32 v90;
    s32 v91;
    s32 v92;
    s32 v93;
    s32 v94;
    s32 v95;
    s32 v96;
    s32 v97;
    s8 v98;
    s32 v99;
    s32 v100;
    s32 v101;
    s32 v102;
    s32 v103;
    v93 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1992);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    *(s32 *)local_424 = fn_009326e0(a1, (u32)g_00a8b940, 0, 22, 4);
    if (*(s32 *)local_424 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2000);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    v87 = self + 1525;
    if (fn_00932c30(v87, 4, 1, *(s32 *)local_424) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 2007);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)local_424);
        v1 = 0;
        return v1;
    }
    v103 = *(s32 *)v87;
    v94 = (u32)new fn_005b27c0_005a53c0[v103];
    v93 = 0;
    *(s32 *)(self + 1521) = v94;
    if (v94 == v93) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a8b908, v93, v93, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 2016);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v93);
            *(s32 *)g_00b67a34 = v93;
        }
    } else {
        if (abs(g_00dd7110) < 0x3e021) {
            if (*(s32 *)v87 > v93) {
                do {
                    if (fn_00932c30(*(s32 *)(self + 1521) + v93 * 6371, 0x188b, 1, *(s32 *)local_424) != 1) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_7, (s32)file_type_8);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 2029);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        goto L32_l;
                    }
                    v98 = 0;
                    *(s8 *)(local_424 + 8) = 0;
                    *(s32 *)(local_424 + 4) = v93 * 6371 + 1416;
                    do {
                        v102 = *(s32 *)(self + 1521);
                        v101 = v102 + v93 * 6371;
                        *(s32 *)(v101 + v98 * 8 + 0x188b) = *(s32 *)(*(s32 *)(local_424 + 4) + v102);
                        *(s32 *)(v101 + v98 * 8 + 0x188f) = 0;
                        ((T *)(*(s32 *)(self + 1521) + v93 * 6371))->fn_005b5290(*(s32 *)(local_424 + 8), 0, 8);
                        ((T *)(*(s32 *)(self + 1521) + v93 * 6371))->fn_005b5290(*(s32 *)(local_424 + 8), 0, 2);
                        v98 = v98 + 1;
                        v99 = *(s32 *)(local_424 + 4) + 4;
                        *(s8 *)(local_424 + 8) = v98;
                        *(s32 *)(local_424 + 4) = v99;
                    } while (v98 < 11);
                    v96 = *(s32 *)(self + 1521) + v93 * 6371;
                    if (*(s32 *)(v96 + 1412) < 0x8000) {
                        ((T *)v96)->fn_005b50d0(0x20000);
                    }
                    v93 = v93 + 1;
                } while (v93 < *(s32 *)(self + 1525));
                goto L40_l;
            }
            goto L40_l;
        }
        v92 = *(s32 *)v87;
        if (fn_00932c30(v94, 0x18e3, v92, *(s32 *)local_424) != v92) {
            {
                u8 file_name_9[256];
                u8 file_type_10[256];
                fn_00944cff((u32)g_00a8b908, v93, v93, (s32)file_name_9, (s32)file_type_10);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 2051);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v93);
                *(s32 *)g_00b67a34 = v93;
            }
            goto L16_l;
        }
        v88 = 0;
        if (v92 > 0) {
            do {
                v91 = *(s32 *)(self + 1521);
                v89 = v91 + v88 * 6371;
                if (*(s32 *)(v91 + v88 * 6371 + 1412) < 0x8000) {
                    ((T *)v89)->fn_005b50d0(0x20000);
                }
                v88 = v88 + 1;
            } while (v88 < *(s32 *)v87);
            goto L40_l;
        }
        goto L40_l;
    L32_l:;
        ;
        fn_00932b00((u32)local_424);
        v1 = 0;
        return v1;
    L40_l:;
        ;
        v69 = self + 1533;
        if (fn_00932c30(v69, 4, 1, *(s32 *)local_424) != 1) {
            {
                u8 file_name_11[256];
                u8 file_type_12[256];
                fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_11, (s32)file_type_12);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 2069);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            goto L32_l;
        }
        v86 = *(s32 *)v69;
        v75 = (u32)new fn_005b27c0_005a53c0[v86];
        *(s32 *)(self + 1529) = v75;
        if (v75 == 0) {
            {
                u8 file_name_13[256];
                u8 file_type_14[256];
                fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_13, (s32)file_type_14);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 2078);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            if (abs(g_00dd7110) < 0x3e021) {
                v77 = 0;
                if (*(s32 *)v69 > 0) {
                    do {
                        if (fn_00932c30(v77 * 6371 + *(s32 *)(self + 1529), 0x188b, 1, *(s32 *)local_424) != 1) {
                            {
                                u8 file_name_15[256];
                                u8 file_type_16[256];
                                fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_15, (s32)file_type_16);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 2091);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            goto L111_l;
                        }
                        v81 = 0;
                        *(s32 *)(local_424 + 4) = 0;
                        *(s8 *)(local_424 + 8) = 0;
                        v85 = 1416;
                        do {
                            v83 = *(s32 *)(self + 1529);
                            v84 = *(s32 *)(local_424 + 4) + v77 * 6371;
                            *(s32 *)(v84 + v83 + 0x188b) = *(s32 *)(v77 * 6371 + v85 + v83);
                            *(s32 *)(v84 + v83 + 0x188f) = 0;
                            ((T *)(v77 * 6371 + *(s32 *)(self + 1529)))->fn_005b5290(*(s32 *)(local_424 + 8), 0, 8);
                            ((T *)(v77 * 6371 + *(s32 *)(self + 1529)))->fn_005b5290(*(s32 *)(local_424 + 8), 0, 2);
                            v81 = v81 + 1;
                            v85 = v85 + 4;
                            v82 = *(s32 *)(local_424 + 4) + 8;
                            *(s8 *)(local_424 + 8) = v81;
                            *(s32 *)(local_424 + 4) = v82;
                        } while (v81 < 11);
                        v79 = *(s32 *)(self + 1529);
                        v78 = v77 * 6371 + v79;
                        if (*(s32 *)(v77 * 6371 + v79 + 1412) < 0x8000) {
                            ((T *)v78)->fn_005b50d0(0x20000);
                        }
                        v77 = v77 + 1;
                    } while (v77 < *(s32 *)(self + 1533));
                }
            } else {
                v74 = *(s32 *)v69;
                if (fn_00932c30(v75, 0x18e3, v74, *(s32 *)local_424) != v74) {
                    {
                        u8 file_name_17[256];
                        u8 file_type_18[256];
                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_17, (s32)file_type_18);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 2113);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    goto L16_l;
                }
                v70 = 0;
                if (v74 > 0) {
                    do {
                        v72 = *(s32 *)(self + 1529);
                        v71 = v70 * 6371 + v72;
                        if (*(s32 *)(v70 * 6371 + v72 + 1412) < 0x8000) {
                            ((T *)v71)->fn_005b50d0(0x20000);
                        }
                        v70 = v70 + 1;
                    } while (v70 < *(s32 *)v69);
                }
            }
            v12 = self + 1541;
            if (fn_00932c30(v12, 4, 1, *(s32 *)local_424) != 1) {
                {
                    u8 file_name_19[256];
                    u8 file_type_20[256];
                    fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_19, (s32)file_type_20);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 2131);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                goto L32_l;
            }
            if (abs(g_00dd7110) < 0x3e021) {
                v47 = fn_00944e46(*(s32 *)v12 * 137 + 2192);
                if (v47 == 0) {
                    {
                        u8 file_name_21[256];
                        u8 file_type_22[256];
                        fn_00944cff((u32)g_00a8b908, v47, v47, (s32)file_name_21, (s32)file_type_22);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 2143);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    goto L111_l;
                }
                v68 = *(s32 *)v12;
                if (fn_00932c30(v47, 137, v68, *(s32 *)local_424) != v68) {
                    {
                        u8 file_name_23[256];
                        u8 file_type_24[256];
                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_23, (s32)file_type_24);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_23, file_type_24, 2151);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    goto L16_l;
                }
                v67 = fn_00944e46(v68 * 145 + 2320);
                *(s32 *)(self + 1537) = v67;
                if (v67 == 0) {
                    {
                        u8 file_name_25[256];
                        u8 file_type_26[256];
                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_25, (s32)file_type_26);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_25, file_type_26, 2160);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    goto L32_l;
                }
                v49 = 0;
                if (*(s32 *)v12 > 0) {
                    v50 = v47 + 2;
                    *(s32 *)(local_424 + 4) = v50;
                    do {
                        v66 = *(s32 *)(self + 1537);
                        v65 = *(s32 *)(v50 + 80);
                        *(s32 *)(local_424 + 8) = 20;
                        *(s32 *)(v49 * 145 + v66 + 82) = v65;
                        *(s16 *)(v49 * 145 + *(s32 *)(self + 1537)) = *(s16 *)(v50 - 2);
                        *(s32 *)(v49 * 145 + *(s32 *)(self + 1537) + 90) = -1;
                        *(s32 *)(v49 * 145 + *(s32 *)(self + 1537) + 86) = -1;
                        v63 = 0;
                        do {
                            v64 = v63 + 4;
                            v62 = v50 + 4;
                            *(s32 *)(v63 + v49 * 145 + *(s32 *)(self + 1537) + 2) = *(s32 *)v50;
                            v61 = *(s32 *)(local_424 + 8) -= 1;
                            v63 = v64;
                            v50 = v62;
                        } while (v61 != 0);
                        v58 = *(s32 *)(local_424 + 4) + 84;
                        v60 = 0;
                        v55 = 5;
                        do {
                            *(s32 *)(local_424 + 8) = 2;
                            v57 = v58;
                            v59 = v60;
                            do {
                                v60 = v59 + 4;
                                v58 = v57 + 4;
                                *(s32 *)(v59 + v49 * 145 + *(s32 *)(self + 1537) + 94) = *(s32 *)v57;
                                v56 = *(s32 *)(local_424 + 8) -= 1;
                                v59 = v60;
                                v57 = v58;
                            } while (v56 != 0);
                            v55 = v55 - 1;
                        } while (v55 != 0);
                        v51 = *(s32 *)(local_424 + 4);
                        v53 = 0;
                        v52 = 11;
                        *(s32 *)(local_424 + 4) = v51 + 124;
                        do {
                            *(s32 *)(local_424 + 8) = *(s32 *)(self + 1537);
                            *(s8 *)(v49 * 145 + v53++ + *(s32 *)(local_424 + 8) + 134) = *(s8 *)*(s32 *)(local_424 + 4);
                            v52 = v52 - 1;
                            *(s32 *)(local_424 + 4) += 1;
                        } while (v52 != 0);
                        v48 = *(s32 *)(self + 1541);
                        v12 = self + 1541;
                        v49 = v49 + 1;
                        v50 = v51 + 137;
                        *(s32 *)(local_424 + 4) = v50;
                    } while (v49 < v48);
                }
                fn_009452ca(v47);
                v41 = 0;
            } else {
                v46 = fn_00944e46(*(s32 *)v12 * 145 + 2320);
                v41 = 0;
                *(s32 *)(self + 1537) = v46;
                if (v46 == 0) {
                    {
                        u8 file_name_27[256];
                        u8 file_type_28[256];
                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_27, (s32)file_type_28);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_27, file_type_28, 2188);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    goto L111_l;
                }
                v45 = fn_00932c30(v46, 145, *(s32 *)v12, *(s32 *)local_424);
                if (v45 != *(s32 *)v12) {
                    {
                        u8 file_name_29[256];
                        u8 file_type_30[256];
                        fn_00944cff((u32)g_00a8b908, 0, 0, (s32)file_name_29, (s32)file_type_30);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_29, file_type_30, 2196);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    goto L32_l;
                }
            }
            v42 = self + 4;
            if (fn_00932c30(v42, 4, 1, *(s32 *)local_424) != 1) {
                {
                    u8 file_name_31[256];
                    u8 file_type_32[256];
                    fn_00944cff((u32)g_00a8b908, v41, v41, (s32)file_name_31, (s32)file_type_32);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_31, file_type_32, 2205);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v41);
                    *(s32 *)g_00b67a34 = v41;
                }
                goto L32_l;
            }
            v44 = fn_00944cf1(*(s32 *)v42 * 40);
            *(s32 *)self = v44;
            if (v44 == v41) {
                {
                    u8 file_name_33[256];
                    u8 file_type_34[256];
                    fn_00944cff((u32)g_00a8b908, v41, v41, (s32)file_name_33, (s32)file_type_34);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_33, file_type_34, 2214);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v41);
                    *(s32 *)g_00b67a34 = v41;
                }
                goto L32_l;
            }
            v43 = fn_00932c30(v44, 40, *(s32 *)v42, *(s32 *)local_424);
            if (v43 != *(s32 *)v42) {
                {
                    u8 file_name_35[256];
                    u8 file_type_36[256];
                    fn_00944cff((u32)g_00a8b908, v41, v41, (s32)file_name_35, (s32)file_type_36);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_35, file_type_36, 2222);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v41);
                    *(s32 *)g_00b67a34 = v41;
                }
            } else {
                if (fn_00932c30(self + 8, 4, 10, *(s32 *)local_424) != 10) {
                    {
                        u8 file_name_37[256];
                        u8 file_type_38[256];
                        fn_00944cff((u32)g_00a8b908, v41, v41, (s32)file_name_37, (s32)file_type_38);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_37, file_type_38, 2230);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v41);
                        *(s32 *)g_00b67a34 = v41;
                    }
                    fn_00932b00((u32)local_424);
                    v1 = 0;
                    return v1;
                }
                if (abs(g_00dd7110) < 0x3e021) {
                    v18 = fn_00944e46(*(s32 *)v12 * 137 + 2192);
                    if (v18 == v41) {
                        {
                            u8 file_name_39[256];
                            u8 file_type_40[256];
                            fn_00944cff((u32)g_00a8b908, v41, v41, (s32)file_name_39, (s32)file_type_40);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_39, file_type_40, 2242);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v41);
                            *(s32 *)g_00b67a34 = v41;
                        }
                        goto L111_l;
                    }
                    if (fn_00932c30(v18 + *(s32 *)v12 * 137, 137, 16, *(s32 *)local_424) != 16) {
                        v20 = *(s32 *)v12;
                        v40 = v20 + 16;
                        *(s32 *)v12 = v40;
                        if (v20 < v40) {
                            *(s32 *)(local_424 + 8) = v18 + v20 * 137 + 2;
                            do {
                                v36 = *(s32 *)(local_424 + 8);
                                v35 = 20;
                                *(s32 *)(*(s32 *)(self + 1537) + v20 * 145 + 82) = *(s32 *)(v36 + 80);
                                *(s16 *)(*(s32 *)(self + 1537) + v20 * 145) = *(s16 *)(v36 - 2);
                                *(s32 *)(*(s32 *)(self + 1537) + v20 * 145 + 90) = -1;
                                *(s32 *)(*(s32 *)(self + 1537) + v20 * 145 + 86) = -1;
                                v38 = 0;
                                do {
                                    v39 = v38 + 4;
                                    v37 = v36 + 4;
                                    *(s32 *)(v38 + v20 * 145 + *(s32 *)(self + 1537) + 2) = *(s32 *)v36;
                                    v35 = v35 - 1;
                                    v38 = v39;
                                    v36 = v37;
                                } while (v35 != 0);
                                v32 = *(s32 *)(local_424 + 8) + 84;
                                v34 = 0;
                                *(s32 *)(local_424 + 4) = 5;
                                do {
                                    v30 = 2;
                                    v31 = v32;
                                    v33 = v34;
                                    do {
                                        v34 = v33 + 4;
                                        v32 = v31 + 4;
                                        *(s32 *)(v33 + v20 * 145 + *(s32 *)(self + 1537) + 94) = *(s32 *)v31;
                                        v30 = v30 - 1;
                                        v33 = v34;
                                        v31 = v32;
                                    } while (v30 != 0);
                                    v29 = *(s32 *)(local_424 + 4) -= 1;
                                } while (v29 != 0);
                                v27 = *(s32 *)(local_424 + 8) + 124;
                                v28 = 0;
                                v26 = 11;
                                do {
                                    *(s8 *)(v28++ + v20 * 145 + *(s32 *)(self + 1537) + 134) = *(s8 *)v27++;
                                    v26 = v26 - 1;
                                } while (v26 != 0);
                                v24 = v20 * 145 + *(s32 *)(self + 1537);
                                memset((s32 *)v24, 0, 145);
                                v12 = self + 1541;
                                memset((s32 *)(v24 + 2), -1, 80);
                                v23 = v24 + 86;
                                memset((s32 *)(v24 + 94), -1, 40);
                                v22 = *(s32 *)(local_424 + 8);
                                *(s32 *)(v23 + 48) = -1;
                                *(s32 *)(v23 + 52) = -1;
                                v21 = v22 + 137;
                                *(s16 *)(v23 + 56) = -1;
                                *(s8 *)(v23 + 58) = -1;
                                *(s32 *)v23 = -1;
                                v20 = v20 + 1;
                                *(s32 *)(v23 + 4) = -1;
                                v19 = *(s32 *)v12;
                                *(s32 *)(local_424 + 8) = v21;
                            } while (v20 < v19);
                        }
                    }
                    fn_009452ca(v18);
                } else if (fn_00932c30(*(s32 *)v12 * 145 + *(s32 *)(self + 1537), 145, 16, *(s32 *)local_424) != 16) {
                    v14 = *(s32 *)v12;
                    v17 = v14 + 16;
                    *(s32 *)v12 = v17;
                    if (v14 < v17) {
                        *(s32 *)(local_424 + 4) = v14 * 145;
                        do {
                            v16 = *(s32 *)(local_424 + 4) + *(s32 *)(self + 1537);
                            memset((s32 *)v16, 0, 145);
                            memset((s32 *)(v16 + 2), -1, 80);
                            v15 = v16 + 86;
                            memset((s32 *)(v16 + 94), -1, 40);
                            *(s32 *)(v15 + 48) = -1;
                            v14 = v14 + 1;
                            *(s32 *)(v15 + 52) = -1;
                            *(s16 *)(v15 + 56) = -1;
                            *(s8 *)(v15 + 58) = -1;
                            *(s32 *)v15 = -1;
                            *(s32 *)(v15 + 4) = -1;
                            v13 = *(s32 *)v12;
                            *(s32 *)(local_424 + 4) += 145;
                        } while (v14 < v13);
                    }
                }
                v2 = 0;
                if (*(s32 *)v12 > 0) {
                    do {
                        v6 = v2 * 145 + *(s32 *)(self + 1537);
                        v10 = 20;
                        v11 = v6 + 2;
                        do {
                            if (*(s32 *)v11 >= *(s32 *)g_00ae2364) {
                                *(s32 *)v11 = -1;
                            }
                            v11 = v11 + 4;
                            v10 = v10 - 1;
                        } while (v10 != 0);
                        v9 = v6 + 86;
                        v8 = 2;
                        do {
                            if (*(s32 *)v9 >= *(s32 *)g_00ae2364) {
                                *(s32 *)v9 = -1;
                            }
                            v9 = v9 + 4;
                            v8 = v8 - 1;
                        } while (v8 != 0);
                        v5 = v6 + 94;
                        v3 = 5;
                        do {
                            v4 = 2;
                            do {
                                if (*(s32 *)v5 >= *(s32 *)g_00ae2364) {
                                    *(s32 *)v5 = -1;
                                }
                                v5 = v5 + 4;
                                v4 = v4 - 1;
                            } while (v4 != 0);
                            v3 = v3 - 1;
                        } while (v3 != 0);
                        v2 = v2 + 1;
                    } while (v2 < *(s32 *)(self + 1541));
                }
                fn_00932b00((u32)local_424);
                v1 = 1;
                return v1;
            }
        L111_l:;
            ;
            fn_00932b00((u32)local_424);
            v1 = 0;
            return v1;
        }
    }
L16_l:;
    ;
    fn_00932b00((u32)local_424);
    v1 = 0;
    return v1;
    return v1;
}
